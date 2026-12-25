/* record_file.h -- where the toolkit's frame recorder (rsx_capture.c) writes in this
 * build: src/port/frame_record.cpp instead of zlib. Included in its place by the copy
 * tools/patch_port.py makes. */
#pragma once
#ifdef __cplusplus
extern "C" {
#endif
const char* u0081_record_path(void);              /* null: not recording in this run */
int   u0081_record_take(void);                    /* 1 once per press of F11 */
void* u0081_record_open(void);
int   u0081_record_write(void* f, const void* p, unsigned n);
void  u0081_record_close(void* f);
int   u0081_recording(void);                      /* from the press of F11 until the last frame is in */
void  u0081_record_scene(const void* p, unsigned n);   /* the scene of a view (scene_list.cpp), into battle_N_scene.bin */
#ifdef __cplusplus
}
#else
typedef void* gzFile;
#define gzopen(path, mode) u0081_record_open()
#define gzwrite(f, p, n)   u0081_record_write((f), (p), (n))
#define gzclose(f)         u0081_record_close(f)
#endif
