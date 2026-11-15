// SetTarget2DForce__10TBoss3BombFv @ 0x009CBDF0 (bs3mod) - byte-match a mano
// lang: c++
struct P3 { float x, y, z; };
void func_1AFA7C(P3 *, P3 *, float);
int func_1A79A0(float, float);
struct TBoss3Bomb {
    char pad[0x54]; int ang;
    char p2[0x164 - 0x58]; float vx; float p3; float vz;
    float tx; float t4; float tz;
    char p4[0x200 - 0x17C]; float rot;
    void SetTarget2DForce();
};
void TBoss3Bomb::SetTarget2DForce() {
    P3 a, b;
    float *pz = &a.z;
    a.x = -vx;
    a.y = 0;
    *pz = -vz;
    func_1AFA7C(&b, &a, rot);
    ang = func_1A79A0(a.x, *pz);
    tx = b.x;
    tz = b.z;
}
