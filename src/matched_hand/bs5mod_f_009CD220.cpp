// StartDestroy__9TBoss5IceFv @ 0x009CD220 (bs5mod) - byte-match a mano
// lang: c
typedef struct { char a, b; short c, d, e; float x, y, z; int w; } S;
extern int func_1A7EE0(void);
extern void func_1E12B0(S*);
extern void func_950F80(void*);
void f(char *p){
  S s;
  *(int*)(p+0x18C) = 8;
  s.a = 0; s.b = 0;
  s.x = *(float*)(p+0x2C); s.y = *(float*)(p+0x30); s.z = *(float*)(p+0x34);
  if (*(int*)(p+0x188) == 0) {
    s.c = 0; s.d = func_1A7EE0(); s.e = 0;
  } else {
    s.c = 0; s.d = *(short*)(p+0x54); s.e = 0;
  }
  s.w = (*(short**)(p+0x19C))[2];
  func_1E12B0(&s);
  func_950F80(p);
}
