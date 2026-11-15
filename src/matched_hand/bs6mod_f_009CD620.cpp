// FallDown__10TBoss6XBatFv @ 0x009CD620 (bs6mod) - byte-match a mano
// lang: c++
struct S { float a,b,c; };
extern "C" void func_1AF830(S*, float*);
struct X { char p[0x1AC]; float a; float b; char q[0x1E4-0x1B4]; S s; void FallDown(); };
void X::FallDown(){ b += -0.081666667f; func_1AF830(&s, &a); }
