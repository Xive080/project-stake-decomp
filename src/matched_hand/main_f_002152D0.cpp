// mmm_mat_ovlap_tex__FP19tagNL_PF_GloblParamiPv @ 0x002152D0 (main) - byte-match a mano
// lang: c
typedef struct { int pad0; unsigned f4; char pad[0x2C]; unsigned f34; unsigned f38; char pad2[0x24]; unsigned f60; unsigned f64; } S;
void mmm_mat_ovlap_tex(S *p, int a, int *q) {
    int v = *q;
    p->f4 |= 1;
    p->f34 &= ~0xF;
    p->f34 |= 9;
    p->f38 |= 0x80000;
    p->f60 = (v / 256) | 0x28A28000;
    p->f64 = 2;
}
