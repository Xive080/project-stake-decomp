// InitKnotZero__13CWaterSurfaceFv @ 0x0097F300 (gamemod) - byte-match a mano
// lang: c++
struct V{int a,b,c,d;};
struct W{int x; V*p; int y,z; int n; void InitKnotZero();};
void W::InitKnotZero(){ int i=n; V*q=p; while(i--){ q->b=0;q->a=0;q->d=0;q->c=0;q++; } }
