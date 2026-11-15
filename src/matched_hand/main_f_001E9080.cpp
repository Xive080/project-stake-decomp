// putMateCam__7CFcvTRSFf @ 0x001E9080 (main) - byte-match a mano
// lang: c++
struct tagNLpoint3 { float x, y, z; };
struct CFcurve { void calcFrm(float f, tagNLpoint3 *p); };
extern void nlObjPutPushFadeColor();
extern void nlObjPutScaleFadeColor(float, float, float, float, float, float);
extern void nlObjPutPopFadeColor();
struct CFcvTRS {
    char pad0[0x12]; short a, b, c; char pad1[0x74-0x18]; CFcurve cv1; char pad2[0x90-0x74-1]; CFcurve cv2;
    char pad3[0xC4-0x91]; float sc; char pad4[0xEC-0xC8]; int flags;
    void putMateCam(float f); void putCam(float, float);
};
void CFcvTRS::putMateCam(float f)
{
    tagNLpoint3 p1, p0;
    float t;
    if (a || b || c) cv1.calcFrm(f, &p0);
    cv2.calcFrm(f, &p1);
    if (flags & 0x200) t = p1.x; else t = 1.0f - p1.x;
    if (flags & 0x10) t *= sc;
    if (a || b || c) {
        nlObjPutPushFadeColor();
        nlObjPutScaleFadeColor(p0.x, p0.y, p0.z, p0.x, p0.y, p0.z);
    }
    putCam(f, t);
    if (a || b || c) nlObjPutPopFadeColor();
}
