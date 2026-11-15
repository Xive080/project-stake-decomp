// __ct__18CWaterSurfaceModelFv @ 0x0097F760 (gamemod) - byte-match a mano
// lang: c++
struct P;
extern int vt[100];
struct WS{ int a[9]; WS(P*); };
struct WSM:WS{ int b; int c; int d; int e; int f; int *v; WSM(); };
WSM::WSM():WS(0){ v=vt; b=0; d=0; }
