// nlMirrorDouble @ 0x001A4BD0 (main) - byte-match a mano
// lang: c
typedef struct P { char pad[0xC]; float x, y, z; } P;
extern float func_001AF940(P *, float *);
extern void func_001B0138(float *);
void nlMirrorDouble(P *a)
{
    float m[4][4];
    float d;
    m[0][0] = 1.0f - 2.0f * a->x * a->x;
    m[1][1] = 1.0f - 2.0f * a->y * a->y;
    m[2][2] = 1.0f - 2.0f * a->z * a->z;
    m[0][1] = m[1][0] = -2.0f * a->x * a->y;
    m[0][2] = m[2][0] = -2.0f * a->x * a->z;
    m[1][2] = m[2][1] = -2.0f * a->y * a->z;
    d = func_001AF940(a, &a->x);
    d = d + d;
    m[3][0] = d * a->x;
    m[3][1] = d * a->y;
    m[3][2] = d * a->z;
    m[0][3] = 0.0f; m[1][3] = 0.0f; m[2][3] = 0.0f; m[3][3] = 1.0f;
    func_001B0138(&m[0][0]);
}
