"""convert.py -- turn Ghidra's draft of a function into decomp C++.

The drafts (ghidra\\drafts\\*.c) are C as Ghidra writes it: guest pointers are C
pointers, globals are DAT_/PTR_DAT_ symbols, types are Ghidra's (undefined4 ...).
This rewrites one function so it runs against guest memory the way the
decomp's hand-written code does: every pointer is a 32-bit guest address
(uint32_t), every load and store goes through rd<T>/wr<T> (big-endian), and
pointer arithmetic is scaled by hand.

It only takes what it can do exactly. A function is refused (with the reason)
if its draft has anything the rewrite can't express faithfully: calls, Ghidra's
"unaffected register" or "bad instruction" markers, structs, local arrays,
taking a local's address, indirect calls, and so on. Whatever it does produce
is only a candidate: the auto test decides whether it goes in.

    convert.py ADDR            print the conversion of one function
"""
import re, sys, os
from pycparser import c_parser, c_ast

sys.path.insert(0, os.path.dirname(__file__))
import draft as draft_mod

class Refuse(Exception):
    pass

# ---------------------------------------------------------------------------
# types: ('i', bits, signed) | ('f', bits) | ('p', T) | ('v',)
I8, U8, I16, U16, I32, U32, I64, U64 = ('i', 8, 1), ('i', 8, 0), ('i', 16, 1), ('i', 16, 0), ('i', 32, 1), ('i', 32, 0), ('i', 64, 1), ('i', 64, 0)
F32, F64, VOID = ('f', 32), ('f', 64), ('v',)
BASE = {
    'char': I8, 'uchar': U8, 'byte': U8, 'undefined1': U8, 'undefined': U8, 'bool': U8, 'schar': I8,
    'short': I16, 'ushort': U16, 'undefined2': U16, 'word': U16,
    'int': I32, 'uint': U32, 'undefined4': U32, 'dword': U32, 'long': I32, 'ulong': U32,
    'longlong': I64, 'ulonglong': U64, 'undefined8': U64, 'qword': U64,
    'float': F32, 'double': F64, 'float10': F64, 'void': VOID, 'code': VOID,
}
PRELUDE = "typedef int " + "; typedef int ".join(sorted(k for k in BASE if k not in ('int', 'char', 'short', 'long', 'float', 'double', 'void'))) + ";\n"

def size_of(t):
    if t[0] == 'i': return t[1] // 8
    if t[0] == 'f': return t[1] // 8
    if t[0] == 'p': return 4
    raise Refuse("sizeof void")

def ctype(t):
    if t[0] == 'i': return ('int%d_t' if t[2] else 'uint%d_t') % t[1]
    if t[0] == 'f': return 'float' if t[1] == 32 else 'double'
    if t[0] == 'p': return 'uint32_t'
    return 'void'

def is_int(t): return t[0] == 'i'
def is_ptr(t): return t[0] == 'p'

def type_of_decl(node):
    """pycparser type node -> our type."""
    if isinstance(node, c_ast.TypeDecl):
        names = node.type.names if isinstance(node.type, c_ast.IdentifierType) else None
        if names is None: raise Refuse("struct/union type")
        names = [n for n in names if n not in ('const', 'volatile')]
        key = ' '.join(names)
        if key == 'unsigned int' or key == 'unsigned': return U32
        if key == 'unsigned char': return U8
        if key == 'unsigned short': return U16
        if key == 'long long': return I64
        if key == 'unsigned long long': return U64
        if key not in BASE: raise Refuse("unknown type " + key)
        return BASE[key]
    if isinstance(node, c_ast.PtrDecl):
        inner = type_of_decl(node.type)
        return ('p', inner)
    if isinstance(node, c_ast.ArrayDecl): raise Refuse("local array")
    if isinstance(node, c_ast.FuncDecl): raise Refuse("function pointer")
    raise Refuse("type " + type(node).__name__)

GLOBAL_RE = re.compile(r'^(SUB|DAT|PTR_DAT|PTR_PTR|PTR_FUN|PTR_LAB|UNK|LAB|FUN|PTR|switchD|caseD)_([0-9a-fA-F]{6,8})')

class Conv:
    def __init__(self, fn_addrs):
        self.fn_addrs = fn_addrs        # name -> address, for functions used as values
        self.vars = {}
        self.ncov = 0
        self.nan, self.fpcmp = 0, False
        self.calls = None               # CallInfo: set when calls are allowed
        self.stk = {}                   # locals that live in the guest stack frame: name -> (offset text, type, is array)

    def cov(self, ind):
        # a mark the batch test uses to see that this branch really ran;
        # strip_cov() removes every such line from the final source
        self.ncov += 1
        return '    ' * ind + 'AUTO_COV(%d);' % (self.ncov - 1)

    # -- expressions: return (text, type, lvalue-info) -------------------------
    def global_addr(self, name):
        m = GLOBAL_RE.match(name)
        if m: return int(m.group(2), 16)
        if name in self.fn_addrs: return self.fn_addrs[name]
        m = re.match(r'^(?:_opd_)?(?:func|FUN)_([0-9A-Fa-f]{8})$', name)
        if m: return int(m.group(1), 16)
        return None

    def cast(self, text, frm, to):
        if to == VOID: return text
        if frm == to: return text
        if is_ptr(to) and is_ptr(frm): return text
        if is_ptr(frm) and to == F32: return 'bits_f(%s)' % text
        if is_ptr(frm) and to == F64: return '(double)bits_f(%s)' % text
        if is_ptr(to) and frm[0] == 'f': return 'f_bits((float)(%s))' % text
        if frm[0] == 'f' and to[0] == 'i':                 # as the PPC rounds: towards zero, held at the limits
            if to == I32: return 'f2i(%s)' % text
            return '((%s)f2ll(%s))' % (ctype(to), text)
        return '((%s)(%s))' % (ctype(to), text)

    def expr(self, n):
        """-> (text, type)"""
        if isinstance(n, c_ast.Constant):
            if n.type in ('int', 'unsigned int', 'long int', 'unsigned long int', 'long long int', 'unsigned long long int'):
                v = n.value.rstrip('uUlL')
                val = int(v, 0)
                if val <= 0x7FFFFFFF: return (v, I32)
                if val <= 0xFFFFFFFF: return (v + 'u', U32)
                return (v + 'ull', U64)
            if n.type in ('float', 'double'):
                t = F32 if n.value.lower().endswith('f') else F64
                return (n.value, t)
            if n.type == 'char': return (n.value, I8)
            raise Refuse("constant " + n.type)
        if isinstance(n, c_ast.ID):
            if n.name in self.stk:
                at, ty, arr = self.stk[n.name]
                return (at, ('p', ty)) if arr else (self.load(at, ty), ty)
            if n.name in self.vars: return (n.name, self.vars[n.name])
            if n.name in ('true', 'false'): return ('1' if n.name == 'true' else '0', U8)
            if n.name.startswith('TOCF_'): return ('rdf(0x%su)' % n.name[5:].upper(), F32)
            if n.name.startswith('TOCD_'): return ('rdd(0x%su)' % n.name[5:].upper(), F64)
            a = self.global_addr(n.name)
            if a is None: raise Refuse("unknown name " + n.name)
            if n.name.startswith(('DAT_', 'PTR_')):
                return ('rd32(0x%08Xu)' % a, U32)           # a global's value (4 bytes)
            return ('0x%08Xu' % a, U32)                      # a function or label used as a number
        if isinstance(n, c_ast.UnaryOp):
            op = n.op
            if op == '&':
                if isinstance(n.expr, c_ast.ID):
                    if n.expr.name in self.stk: return (self.stk[n.expr.name][0], ('p', self.stk[n.expr.name][1]))
                    if n.expr.name in self.vars: raise Refuse("address of a local")
                    a = self.global_addr(n.expr.name)
                    if a is None: raise Refuse("address of " + n.expr.name)
                    return ('0x%08Xu' % a, ('p', U8))
                t, ty = self.lvalue_addr(n.expr)
                return (t, ('p', ty))
            if op == '*':
                pt, pty = self.expr(n.expr)
                if not is_ptr(pty): raise Refuse("deref of a non-pointer")
                return (self.load(pt, pty[1]), pty[1])
            if op == 'sizeof': raise Refuse("sizeof")
            if op in ('p++', 'p--', '++', '--'):
                return (self.incdec(n), self.expr(n.expr)[1])
            t, ty = self.expr(n.expr)
            if op == '!': return ('(!(%s))' % t, I32)
            if op in ('-', '~', '+'):
                if is_ptr(ty): raise Refuse("unary op on pointer")
                return ('(%s(%s))' % (op, t), self.promote(ty))
            raise Refuse("unary " + op)
        if isinstance(n, c_ast.Cast):
            to = type_of_decl(n.to_type.type)
            t, ty = self.expr(n.expr)
            return (self.cast(t, ty, to), to)
        if isinstance(n, c_ast.BinaryOp):
            lt, lty = self.expr(n.left)
            rt, rty = self.expr(n.right)
            op = n.op
            if op in ('+', '-') and (is_ptr(lty) or is_ptr(rty)):
                if is_ptr(lty) and is_ptr(rty):
                    if op != '-': raise Refuse("pointer + pointer")
                    sz = size_of(lty[1])
                    return ('((int32_t)((%s) - (%s)) / %d)' % (lt, rt, sz), I32)
                if is_ptr(rty):
                    if op == '-': raise Refuse("int - pointer")
                    lt, lty, rt, rty = rt, rty, lt, lty
                sz = size_of(lty[1])
                scaled = rt if sz == 1 else '(%s) * %du' % (rt, sz)
                return ('((uint32_t)((%s) %s (uint32_t)(%s)))' % (lt, op, scaled), lty)
            if op in ('==', '!=', '<', '>', '<=', '>=', '&&', '||'):
                if op in ('&&', '||'):
                    return ('(%s %s %s)' % (lt, op, rt), I32)
                # With a NaN, "not greater" and "less or equal" differ, and the draft
                # doesn't say which the machine code tests: nan bit 1 / 2 pick the
                # negated form for <= >= / < >
                if (lty[0] == 'f' or rty[0] == 'f') and op in ('<=', '>=', '<', '>'):
                    self.fpcmp = True
                    if self.nan & (1 if '=' in op else 2):
                        return ('(!(%s %s %s))' % (lt, {'<=': '>', '>=': '<', '<': '>=', '>': '<='}[op], rt), I32)
                return ('(%s %s %s)' % (lt, op, rt), I32)
            if is_ptr(lty) or is_ptr(rty): raise Refuse("arithmetic on a pointer: " + op)
            if lty[0] == 'f' or rty[0] == 'f':
                return ('(%s %s %s)' % (lt, op, rt), F64 if F64 in (lty, rty) else F32)
            res = self.arith(lty, rty) if op not in ('<<', '>>') else self.promote(lty)
            return ('(%s %s %s)' % (lt, op, rt), res)
        if isinstance(n, c_ast.TernaryOp):
            ct, _ = self.expr(n.cond); at, aty = self.expr(n.iftrue); bt, bty = self.expr(n.iffalse)
            ty = aty if aty == bty else (self.arith(aty, bty) if is_int(aty) and is_int(bty) else None)
            if ty is None: raise Refuse("mixed ternary")
            return ('((%s) ? (%s) : (%s))' % (ct, at, bt), ty)
        if isinstance(n, c_ast.ArrayRef):
            pt, pty = self.expr(n.name)
            it, ity = self.expr(n.subscript)
            if not is_ptr(pty): raise Refuse("index of a non-pointer")
            sz = size_of(pty[1])
            addr = '((uint32_t)((%s) + (uint32_t)(%s) * %du))' % (pt, it, sz)
            return (self.load(addr, pty[1]), pty[1])
        if isinstance(n, c_ast.Assignment):
            return (self.assign(n), VOID)
        if isinstance(n, c_ast.FuncCall):
            name = n.name.name if isinstance(n.name, c_ast.ID) else None
            if name in HELPERS:
                args = [self.expr(a) for a in (n.args.exprs if n.args else [])]
                return ('%s(%s)' % (name, ', '.join(a[0] for a in args)), HELPERS[name](args))
            if self.calls is not None and name:
                return self.call(name, n.args.exprs if n.args else [])
            raise Refuse("call to " + str(name))
        if isinstance(n, c_ast.StructRef): raise Refuse("struct member")
        if isinstance(n, c_ast.ExprList):
            parts = [self.expr(x) for x in n.exprs]
            if any('{ const' in p[0] for p in parts): raise Refuse("comma expression")
            return ('(%s)' % ', '.join(p[0] for p in parts), parts[-1][1])
        raise Refuse("expression " + type(n).__name__)

    def call(self, name, args):
        target = self.global_addr(name)
        if target is None: raise Refuse("call to " + name)
        out, ngpr, nfpr = [], 0, 0
        for a in args:
            t, ty = self.expr(a)
            if ty == VOID: raise Refuse("void argument")
            if ty[0] == 'f': nfpr += 1; out.append('(double)(%s)' % t); continue
            ngpr += 1
            fix = self.calls.ext.get((target, 2 + ngpr))
            if fix and ty != I64 and ty != U64: out.append(('(int64_t)(int32_t)(%s)' if fix == 's' else '(uint64_t)(uint32_t)(%s)') % t); continue
            if ty[0] == 'i' and ty[2]: out.append('(int64_t)(%s)(%s)' % (ctype(ty), t))
            else: out.append('(uint64_t)(%s)(%s)' % (ctype(ty), t))
        if ngpr > 8 or nfpr > 13: raise Refuse("arguments on the stack")
        ret = self.calls.ret(target)
        self.ncalls = getattr(self, 'ncalls', 0) + 1
        rt = {'i': ctype(ret), 'p': 'uint32_t', 'v': 'void', 'f': ctype(ret)}[ret[0]]
        return ('acall<%s>(%s)' % (rt, ', '.join(['c_', '0x%Xu' % self.calls.lr(target), '&func_%08X' % target] + out)), ret)

    def promote(self, t):
        if t[0] == 'i' and t[1] < 32: return I32
        return t

    def arith(self, a, b):
        a, b = self.promote(a), self.promote(b)
        if a[0] == 'f' or b[0] == 'f': return F64
        bits = max(a[1], b[1])
        if a[1] == b[1]: signed = a[2] and b[2]
        else: signed = (a if a[1] > b[1] else b)[2]
        return ('i', bits, 1 if signed else 0)

    def load(self, addr, t):
        if t == VOID: raise Refuse("load of void")
        if is_ptr(t): return 'rd32(%s)' % addr
        if t[0] == 'f': return ('rdf(%s)' if t[1] == 32 else 'rdd(%s)') % addr
        return '((%s)rd%d(%s))' % (ctype(t), t[1], addr)

    def store(self, addr, t, val):
        if is_ptr(t): return 'wr32(%s, (uint32_t)(%s))' % (addr, val)
        if t[0] == 'f': return ('wrf(%s, (float)(%s))' if t[1] == 32 else 'wrd(%s, (double)(%s))') % (addr, val)
        return 'wr%d(%s, (uint%d_t)(%s))' % (t[1], addr, t[1], val)

    def lvalue_addr(self, n):
        """for *p and p[i]: the address text and the stored type"""
        if isinstance(n, c_ast.UnaryOp) and n.op == '*':
            pt, pty = self.expr(n.expr)
            if not is_ptr(pty): raise Refuse("deref of a non-pointer")
            return (pt, pty[1])
        if isinstance(n, c_ast.ArrayRef):
            pt, pty = self.expr(n.name); it, _ = self.expr(n.subscript)
            if not is_ptr(pty): raise Refuse("index of a non-pointer")
            return ('((uint32_t)((%s) + (uint32_t)(%s) * %du))' % (pt, it, size_of(pty[1])), pty[1])
        if isinstance(n, c_ast.ID) and n.name in self.stk:
            at, ty, arr = self.stk[n.name]
            if arr: raise Refuse("assignment to an array")
            return (at, ty)
        if isinstance(n, c_ast.ID) and n.name not in self.vars:
            a = self.global_addr(n.name)
            if a is not None and n.name.startswith(('DAT_', 'PTR_')): return ('0x%08Xu' % a, U32)
        raise Refuse("lvalue " + type(n).__name__)

    def assign(self, n):
        op = n.op
        if isinstance(n.lvalue, c_ast.ID) and n.lvalue.name in self.vars:
            name, ty = n.lvalue.name, self.vars[n.lvalue.name]
            rt, rty = self.expr(n.rvalue)
            if op == '=': return '%s = %s' % (name, self.cast(rt, rty, ty))
            bop = op[:-1]
            if is_ptr(ty):
                if bop not in ('+', '-'): raise Refuse("pointer compound op")
                sz = size_of(ty[1])
                return '%s = (uint32_t)(%s %s (uint32_t)(%s) * %du)' % (name, name, bop, rt, sz)
            return '%s = (%s)(%s %s %s)' % (name, ctype(ty), name, bop, rt)
        addr, ty = self.lvalue_addr(n.lvalue)
        rt, rty = self.expr(n.rvalue)
        if op == '=':
            return self.store(addr, ty, self.cast(rt, rty, ty))
        bop = op[:-1]
        if is_ptr(ty): raise Refuse("compound op on a stored pointer")
        tmp = '__a'
        return '{ const uint32_t %s = %s; %s; }' % (tmp, addr, self.store(tmp, ty, '%s %s (%s)' % (self.load(tmp, ty), bop, rt)))

    def incdec(self, n):
        if not (isinstance(n.expr, c_ast.ID) and n.expr.name in self.vars): raise Refuse("++/-- on memory")
        name, ty = n.expr.name, self.vars[n.expr.name]
        step = size_of(ty[1]) if is_ptr(ty) else 1
        sign = '+' if '+' in n.op else '-'
        if n.op in ('++', '--'): return '(%s = (%s)(%s %s %d))' % (name, ctype(ty), name, sign, step)
        return '__postinc(%s, %s%d)' % (name, sign, step)

    # -- statements ------------------------------------------------------------
    def stmt(self, n, ind):
        p = '    ' * ind
        if isinstance(n, c_ast.Compound):
            out = [p + '{']
            for it in (n.block_items or []): out += self.stmt(it, ind + 1)
            return out + [p + '}']
        if isinstance(n, c_ast.Decl):
            if n.init is not None: raise Refuse("initialised local")
            if n.name in self.stk: return []
            ty = type_of_decl(n.type)
            self.vars[n.name] = ty
            return [p + '%s %s = 0;' % (ctype(ty), n.name)]
        if isinstance(n, c_ast.Return):
            if n.expr is None: return [p + 'return;']
            t, ty = self.expr(n.expr)
            if self.ret == VOID: raise Refuse("value returned from void")
            return [p + 'return %s;' % self.cast(t, ty, self.ret)]
        if isinstance(n, c_ast.If):
            c, _ = self.expr(n.cond)
            out = [p + 'if (%s)' % c] + self.block(n.iftrue, ind)
            if n.iffalse is not None: out += [p + 'else'] + self.block(n.iffalse, ind)
            else: out += [p + 'else { ' + self.cov(0) + ' }']
            return out
        if isinstance(n, c_ast.While):
            c, _ = self.expr(n.cond)
            return [p + 'while (%s)' % c] + self.block(n.stmt, ind)
        if isinstance(n, c_ast.DoWhile):
            c, _ = self.expr(n.cond)
            return [p + 'do'] + self.block(n.stmt, ind) + [p + 'while (%s);' % c]
        if isinstance(n, c_ast.For):
            init = self.expr(n.init)[0] if n.init is not None else ''
            if isinstance(n.init, c_ast.DeclList): raise Refuse("declaration in for")
            c = self.expr(n.cond)[0] if n.cond is not None else ''
            nx = self.expr(n.next)[0] if n.next is not None else ''
            return [p + 'for (%s; %s; %s)' % (init, c, nx)] + self.block(n.stmt, ind)
        if isinstance(n, c_ast.Goto): return [p + 'goto %s;' % n.name]
        if isinstance(n, c_ast.Label): return ['%s:;' % n.name, self.cov(ind)] + self.stmt(n.stmt, ind)
        if isinstance(n, c_ast.Break): return [p + 'break;']
        if isinstance(n, c_ast.Continue): return [p + 'continue;']
        if isinstance(n, c_ast.EmptyStatement): return []
        if isinstance(n, c_ast.Switch):
            c, _ = self.expr(n.cond)
            return [p + 'switch (%s)' % c] + self.block(n.stmt, ind)
        if isinstance(n, c_ast.Case):
            v, _ = self.expr(n.expr)
            out = [p + 'case %s:' % v, self.cov(ind + 1)]
            for s in n.stmts: out += self.stmt(s, ind + 1)
            return out
        if isinstance(n, c_ast.Default):
            out = [p + 'default:', self.cov(ind + 1)]
            for s in n.stmts: out += self.stmt(s, ind + 1)
            return out
        t, _ = self.expr(n)
        return [p + t + ';']

    def block(self, n, ind):
        if isinstance(n, c_ast.Compound):
            out = self.stmt(n, ind)
            return [out[0], self.cov(ind + 1)] + out[1:]
        return ['    ' * ind + '{', self.cov(ind + 1)] + self.stmt(n, ind + 1) + ['    ' * ind + '}']

def _helper_type(bits, signed):
    return lambda args: ('i', bits, signed)
HELPERS = {
    'CONCAT11': _helper_type(16, 0), 'CONCAT22': _helper_type(32, 0), 'CONCAT44': _helper_type(64, 0),
    'CONCAT31': _helper_type(32, 0), 'CONCAT13': _helper_type(32, 0), 'CONCAT26': _helper_type(64, 0),
    'CONCAT62': _helper_type(64, 0), 'CONCAT71': _helper_type(64, 0), 'CONCAT17': _helper_type(64, 0),
    'CONCAT35': _helper_type(64, 0), 'CONCAT53': _helper_type(64, 0),
    'SUB41': _helper_type(8, 0), 'SUB42': _helper_type(16, 0), 'SUB81': _helper_type(8, 0),
    'SUB82': _helper_type(16, 0), 'SUB84': _helper_type(32, 0), 'SUB21': _helper_type(8, 0),
    'ZEXT14': _helper_type(32, 0), 'ZEXT24': _helper_type(32, 0), 'ZEXT48': _helper_type(64, 0),
    'ZEXT18': _helper_type(64, 0), 'ZEXT28': _helper_type(64, 0),
    'SEXT14': _helper_type(32, 1), 'SEXT24': _helper_type(32, 1), 'SEXT48': _helper_type(64, 1),
    'SEXT18': _helper_type(64, 1), 'SEXT28': _helper_type(64, 1),
    'CARRY4': _helper_type(32, 1), 'SCARRY4': _helper_type(32, 1), 'SBORROW4': _helper_type(32, 1),
    'CARRY8': _helper_type(32, 1), 'SCARRY8': _helper_type(32, 1), 'SBORROW8': _helper_type(32, 1),
    'LZCOUNT': _helper_type(32, 1), 'POPCOUNT': _helper_type(32, 1),
    'ABS': lambda a: a[0][1], 'SQRT': lambda a: a[0][1], 'NAN': _helper_type(32, 1),
}

def retoc(src, refs, toc):
    """The drafts were made as if every function used the first TOC. Rename the
    TOC slots a function really uses to their real addresses, and mark the
    ones it loads as floats (TOCF_) or doubles (TOCD_)."""
    if not refs: return src
    if toc is None: raise Refuse("which TOC it uses isn't known")
    if 'other' in refs: raise Refuse("unusual use of the TOC register")
    slots = {0xD7BE28 + o: op for o, op in refs.items()}
    def f(m):
        a = int(m.group(1), 16)
        if a != 0xD7BE28 and a not in slots: return m.group(0)
        op, new = slots.get(a), a - 0xD7BE28 + toc
        kind = 'TOCF' if op in (48, 49) else 'TOCD' if op in (50, 51) else 'DAT'
        return '%s_%08x' % (kind, new)
    return re.sub(r'\b[A-Za-z]\w*?_(00d[78][0-9a-f]{4})\b', f, src)

BAD_MARKERS = ('halt_baddata', 'unaff_', 'in_r', 'in_f', 'in_v', 'in_cr', 'in_lr', 'in_ctr', 'in_xer', 'extraout_', 'register0x',
               'stack0x', 'auStack', 'local_', 'uStack', 'iStack', 'fStack', 'dStack', 'pcStack', 'puStack', 'lStack',
               'ppuStack', 'piStack', 'pbStack', 'Subroutine does not return', 'Control flow encountered', 'Could not recover',
               '(*(code *)', 'code *', 'struct ', 'union ', 'PTR_LOOP', '__', 'TOC', 'in_stack', 'trap(')

STACK_RE = re.compile(r'^(?:local|[a-z]{1,4}Stack|a[a-z]{1,4}Stack)_([0-9a-f]+)$|^[a-z]{1,4}Stack([0-9a-f]{8})$')
CALLS_ALLOW = ('auStack', 'local_', 'uStack', 'iStack', 'fStack', 'dStack', 'pcStack', 'puStack', 'lStack', 'ppuStack', 'piStack', 'pbStack',
               'Subroutine does not return')

class CallInfo:
    """what the converter needs to know about the functions a function calls"""
    def __init__(self, sites, rets, frame, toc, ext={}):
        self.ext = ext                                          # (callee, register) -> 's' or 'z': how the original widens it
        self.sites = {k: list(v) for k, v in sites.items()}     # callee -> return addresses, in code order
        self.rets, self.frame, self.toc = rets, frame, toc      # callee -> type; frame size (0: none)
    def ret(self, a): return self.rets.get(a, U64)
    def lr(self, a):
        l = self.sites.get(a)
        if not l: return 0
        return l.pop(0) if len(l) > 1 else l[0]

def stack_locals(fd, src, info):
    """Ghidra names a stack local after its place below the caller's stack
    pointer. If any has its address passed on, or is an array, they all live in
    the guest's stack frame; otherwise they are ordinary variables."""
    found, need = {}, False
    for it in (fd.body.block_items or []):
        if not isinstance(it, c_ast.Decl): continue
        m = STACK_RE.match(it.name)
        if not m: continue
        off = -int(m.group(1), 16) if m.group(1) else int(m.group(2), 16)
        t, arr, count = it.type, False, 1
        if isinstance(t, c_ast.ArrayDecl):
            arr, need = True, True
            if not isinstance(t.dim, c_ast.Constant): raise Refuse("array size")
            count = int(t.dim.value, 0); t = t.type
        ty = type_of_decl(t)
        found[it.name] = (off, ty, arr, count)
        if re.search(r'&\s*%s\b' % re.escape(it.name), src): need = True
    return found, need

def convert(addr, src, fn_addrs, ret_override=None, refs=None, toc=0xD7BE28, calls=None, nan=0):
    """-> (signature info, C++ text) or raise Refuse. With calls (a CallInfo) the
    function may call others; its lines then start with the frame set-up and
    cv.locals_ lists its guest-stack locals as (offset, bytes)."""
    if calls is not None:
        src = re.sub(r'/\* WARNING: (?:Subroutine does not return|Restarted to delay|Heritage AFTER|Globals starting|Type propagation|Removing unreachable|Do nothing).*?\*/', '', src, flags=re.S)
        if 'in_LR' in src:                                # the link register's save slot, "returned" by a function that returns nothing
            m = re.search(r'(\w+) = in_LR;', src)
            if not m: raise Refuse("draft has in_LR")
            slot = m.group(1); src = src.replace(m.group(0), ''); src = re.sub(r'\w+ +in_LR;', '', src)
            if 'in_LR' in src: raise Refuse("draft has in_LR")
            if re.search(r'return %s;' % slot, src):
                src = src.replace('return %s;' % slot, 'return;')
                src = re.sub(r'\nundefined8 *\n?(func_)', r'\nvoid \1', src, count=1); src = re.sub(r'\n\w+ (func_[0-9A-F]{8}\()', r'\nvoid \1', src, count=1)
    for m in BAD_MARKERS:
        if calls is not None and m in CALLS_ALLOW: continue
        if m in src: raise Refuse("draft has " + m.strip())
    src = retoc(src, refs, toc)
    body = src.split('\n', 1)[1]                      # drop the "// =====" line
    body = re.sub(r'/\*.*?\*/', '', body, flags=re.S)
    try:
        ast = c_parser.CParser().parse(PRELUDE + body)
    except Exception as e:
        raise Refuse("parse: " + str(e)[:80])
    fdefs = [x for x in ast.ext if isinstance(x, c_ast.FuncDef)]
    if len(fdefs) != 1: raise Refuse("no single function")
    fd = fdefs[0]
    fdecl = fd.decl.type
    ret = type_of_decl(fdecl.type)
    params = []
    if fdecl.args:
        for pdecl in fdecl.args.params:
            if isinstance(pdecl, c_ast.EllipsisParam): raise Refuse("varargs")
            if pdecl.name is None:
                if isinstance(pdecl.type, c_ast.TypeDecl) and getattr(pdecl.type.type, 'names', None) == ['void']: continue
                raise Refuse("unnamed parameter")
            params.append((pdecl.name, type_of_decl(pdecl.type)))
    if ret_override is not None and ret[0] == 'i': ret = ret_override
    cv = Conv(fn_addrs)
    cv.ret = ret
    convert.locals_ = []; cv.nan = nan
    for name, t in params: cv.vars[name] = t
    if calls is not None:
        cv.calls = calls
        found, need = stack_locals(fd, body, calls)
        for name, (off, ty, arr, count) in found.items():
            place = '(sp_ %s 0x%Xu)' % ('-' if off < 0 else '+', abs(off))
            if calls.frame and off in (0x28 - calls.frame, 0x2C - calls.frame) and not re.search(r'\b%s\s*=[^=]' % name, body):
                # the TOC register's save slot, read back after a call: always this function's own TOC
                if size_of(ty) == 8 and off == 0x28 - calls.frame or size_of(ty) == 4 and off == 0x2C - calls.frame:
                    cv.vars[name] = ty; cv.toc_slots = getattr(cv, 'toc_slots', []) + [(name, ty)]; continue
            if need:
                cv.stk[name] = (place, ty, arr); convert.locals_.append((off, size_of(ty) * count))
    lines = cv.stmt(fd.body, 0); convert.fpcmp = cv.fpcmp
    if calls is not None:
        top = ['{', '    ppu_context* const c_ = g_ctx;']
        if calls.frame: top.append('    AFrame f_(c_, 0x%Xu); const uint32_t sp_ = f_.old_sp; (void)sp_;' % calls.frame)
        else: top.append('    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;')
        for name, ty in getattr(cv, 'toc_slots', []):
            lines = [re.sub(r'(\b%s) = 0;' % name, r'\1 = 0x%08Xu;' % calls.toc, l) for l in lines]
        lines = top + lines + ['}']
    # parameter types in the C++ signature: pointers are guest addresses
    sig_params = [(name, t) for name, t in params]
    return ret, sig_params, lines

def strip_cov(lines):
    return [l for l in lines if 'AUTO_COV(' not in l]

def render(name, ret, params, lines):
    head = '%s %s(%s)' % (ctype(ret), name, ', '.join('%s %s' % (ctype(t), n) for n, t in params) or '')
    return head + '\n' + '\n'.join(lines) + '\n'

def fn_address_map():
    """function names Ghidra used (decomp names from symbols.csv) -> address"""
    out = {}
    here = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    for l in open(os.path.join(here, 'docs', 'symbols.csv')).read().split('\n')[1:]:
        f = l.split(',')
        if len(f) > 2 and f[1] == 'function': out[f[2]] = int(f[0], 16)
    return out

if __name__ == '__main__':
    d = draft_mod.load()
    a = int(sys.argv[1], 16)
    try:
        ret, params, lines = convert(a, d[a], fn_address_map())
        print(render('auto_%08X' % a, ret, params, strip_cov(lines)))
    except Refuse as e:
        print("refused:", e)
