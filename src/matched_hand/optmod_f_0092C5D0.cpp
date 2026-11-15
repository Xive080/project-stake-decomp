// __ct__18CCsoptCompositeScrFsfffi @ 0x0092C5D0 (optmod) - byte-match a mano
// lang: c++
struct B{ B(short,float,float,float,int); virtual void v(); };
struct C: B{ C(short,float,float,float,int); virtual void v(); };
C::C(short a,float b,float c,float d,int e):B(a,b,c,d,e){}
