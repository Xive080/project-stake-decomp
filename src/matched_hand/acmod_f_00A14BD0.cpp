// @36@64@__dt__14RankSampleTaskFv @ 0x00A14BD0 (acmod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[7]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
