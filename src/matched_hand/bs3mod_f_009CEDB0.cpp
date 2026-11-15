// CtrlPre_Slash__11TBoss3LaserFv @ 0x009CEDB0 (bs3mod) - byte-match a mano
// lang: c++
struct TBoss3Laser {
    char p0[0x1B6]; short a; char p1[2]; short b; char p2[0x25C-0x1BC]; float r;
    void CalcBeamP0(); void CalcTargetP1(); void CtrlPre_Slash();
};
void TBoss3Laser::CtrlPre_Slash() {
    r = (float)a / (float)b;
    CalcBeamP0();
    CalcTargetP1();
}
