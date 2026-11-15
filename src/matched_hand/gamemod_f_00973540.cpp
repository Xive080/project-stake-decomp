// faceAnim__7NpcTaskFv @ 0x00973540 (gamemod) - byte-match a mano
typedef struct E { int w; int b; int c; } E;
extern E tbl[];
extern char gv[4];
typedef struct N { char p[0x1CDC]; int h; char q[0x1EB4-0x1CE0]; int a; int idx; float t; char r[0x1ECC-0x1EC0]; float sp; short cnt; } N;
extern void f57(void*, int, int, float, int, int);
extern void f3f(int);
void f(N* n) {
  f57(gv, n->a, n->idx, n->t, 0, 0);
  if (n->sp < 0.0f) f3f(n->h);
  n->t += n->sp;
  if (n->t < (float)tbl[n->idx].w) {
  } else {
    if (--n->cnt == 0) { f3f(n->h); return; }
    n->t = 0;
  }
}
