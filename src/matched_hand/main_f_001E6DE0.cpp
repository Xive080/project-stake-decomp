// calcFrm__7CFcurveFfP11tagNLpoint3 @ 0x001E6DE0 (main) - byte-match a mano
// lang: c++
struct tagNLpoint3;
struct CFcurve { void setFrm(float); void calcXYZ(tagNLpoint3*); void calcFrm(float f, tagNLpoint3 *p); };
void CFcurve::calcFrm(float f, tagNLpoint3 *p){ setFrm(f); calcXYZ(p); }
