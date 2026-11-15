// __ct__21CSwordTakionParticlesFv @ 0x009CE740 (bs2mod) - byte-match a mano
// lang: c++
struct B{ char p[0x94]; B(); };
extern char vt[];
struct D:B{ int v; D(); };
D::D(){ *(char**)((char*)this+0x94)=vt; }
