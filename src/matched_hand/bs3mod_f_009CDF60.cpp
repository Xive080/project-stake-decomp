// CtrlPre_Disappear__13TBoss3BombEyeFv @ 0x009CDF60 (bs3mod) - byte-match a mano
// lang: c++
struct TBoss3BombEye {
    char p0[0xAE]; short s0; short s1; char p1[6]; float f; 
    void CtrlPre_Disappear();
};
extern void func_1A2630();
void TBoss3BombEye::CtrlPre_Disappear() {
    f = (float)(s1 - s0) / 240.0f;
    if (s0 >= s1) func_1A2630();
}
