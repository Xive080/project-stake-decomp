// SetApproach__9Boss6TaskFi @ 0x009C56A0 (bs6mod) - byte-match a mano
// lang: c++
struct Src { float x, y, z; char p[0x24-0xC]; int a, b, c; };
struct Boss6Task {
    char p0[0x30]; Src *src;
    char p1[0x1DA4-0x34]; unsigned flags;
    char p2[0x1EC4-0x1DA8]; int v0; float v1; float v2;
    float px, py, pz; int qa, qb, qc;
    void SetApproach(int n);
};
void Boss6Task::SetApproach(int n) {
    flags |= 0x2000;
    Src *p = src;
    px = p->x; py = p->y; pz = p->z;
    Src *q = src;
    qa = q->a; qb = q->b; qc = q->c;
    v0 = 0;
    v1 = 1.0f;
    v2 = (float)n;
}
