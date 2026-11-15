// Attack_chaku__9TBoss5IceFv @ 0x009CD7E0 (bs5mod) - byte-match a mano
// lang: c++
struct TBoss5Ice {
    char pad[0x2C];
    float px, py, pz;
    float vx, vy, vz;
    float ax, ay, az;
    void CheckAttackEnd();
    void Attack_chaku();
};
void TBoss5Ice::Attack_chaku() {
    vx += ax;
    vy += ay;
    vz += az;
    px += vx;
    py += vy;
    pz += vz;
    CheckAttackEnd();
}
