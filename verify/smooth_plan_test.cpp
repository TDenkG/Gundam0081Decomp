// smooth_plan_test.cpp -- are the pictures between evenly apart, whatever one costs?  g++ -std=c++20 smooth_plan_test.cpp
#include "../src/port/smooth_plan.h"
#include <cstdio>
#include <vector>
using namespace u0081::port;
int main() { int bad = 0;
  for (double rate : {120.0, 144.0, 165.0}) for (double cost : {0.003, 0.0055, 0.008, 0.012, 0.016}) {
    Plan p; Share s; std::vector<double> due; int drawn = 0, frames = 0; int kind = 0; double at = 1;
    for (int f = 0; f < 600; ++f) { at = 1 + f / 60.0 + ((f * 7919) % 11 - 5) * 0.0002; Picture row[16]; bool cut; int n = p.frame(at, rate, row, 16, cut); const Between b = s.of(cost, rate, p.period); kind = int(b);
      if (n > 0 && !cut && b != Between::All) { if (b == Between::None) { row[0] = p.at(1); n = 1; } else { row[0] = p.at(.5f); row[1] = p.at(1); n = 2; } }
      if (f > 60) { ++frames; for (int i = 0; i < n; ++i) { due.push_back(row[i].due); drawn += row[i].t < .93f; if (row[i].t <= 0 || row[i].t > 1.0001f || row[i].due < at - 0.001) ++bad; } } }
    double lo = 1, hi = 0; for (size_t i = 1; i < due.size(); ++i) { lo = std::min(lo, due[i] - due[i-1]); hi = std::max(hi, due[i] - due[i-1]); }
    std::printf("%3.0f a second, one costs %4.1f ms: %s, %.1f shown, %.1f drawn a second, apart %.1f to %.1f ms\n", rate, cost * 1e3, kind == 2 ? "all " : kind == 1 ? "half" : "none", due.size() / (frames / 60.0), drawn / (frames / 60.0), lo * 1e3, hi * 1e3); bad += hi - lo > 0.0005; }
  // a card that can do only so much: the game must keep 51 frames of its own at least, and it must not keep trying
  for (double gpu : {0.0045, 0.0075, 0.0095, 0.0115}) { Share s; int steps = 0, slow = 0; int n[3] = {}; Between was = Between::All; double at = 1;
    for (int f = 0; f < 60 * 120; ++f) { const Between b = s.of(0.004, 165, 1 / 60.0); const double need = gpu * (b == Between::All ? 3.5 : b == Between::Half ? 2 : 1), wait = std::max(0.0, need - 1 / 60.0); at += 1 / 60.0 + wait; s.held(at, wait); steps += b != was; was = b; slow += wait > 0; ++n[int(b)]; }
    std::printf("%4.1f ms a picture on the card, two minutes: %d s without, %d s with one, %d s with all; %d changes, the game held up in %.1f%% of its frames\n", gpu * 1e3, n[0] / 60, n[1] / 60, n[2] / 60, steps, slow / 72.0); bad += 60 * 120 / (at - 1) < 51; }
  // near the line it must not take turns
  Share s; int turns = 0; Between was = Between::All; for (int i = 0; i < 1000; ++i) { Between b = s.of(0.0056 + 0.0003 * ((i * 31) % 7 - 3) / 3.0, 165, 1 / 60.0); turns += b != was; was = b; } std::printf("turns near the line: %d; bad %d\n", turns, bad); return bad != 0 || turns > 2; }
