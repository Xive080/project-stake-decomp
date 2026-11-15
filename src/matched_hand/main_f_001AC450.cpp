// nlProjectScreenCurrentMatrix @ 0x001AC450 (main) - byte-match a mano
// lang: c
extern void func_001AFB38(void*, void*);
extern float G0, G1;
void nlProjectScreenCurrentMatrix(void *a, float *o) {
    float v[4];
    float *q;
    float r;
    func_001AFB38(a, v);
    r = 1.0f / v[3];
    v[0] = v[0] * r;
    q = &v[1];
    *q = *q * r;
    o[0] = v[0] - G0;
    o[1] = *q - G1;
}
