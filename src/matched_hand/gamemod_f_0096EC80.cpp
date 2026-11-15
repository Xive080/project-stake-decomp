// putPointTask__13LinePointTaskFv @ 0x0096EC80 (gamemod) - byte-match a mano
// lang: c++
struct S {
    float f0, f1, f2;
    float x, y, z, w;
    float a, b, c, d, e;
    int g; float fade;
    int m1, id;
    int pad[2];
    int p40;
};
extern int gFlag;
extern float gA, gB;
extern void func_1A2630();
extern float GetMapFade();
extern void func_216AB0(S *);
struct LinePointTask {
    char p0[0x40]; int i40; float f44, f48, f4c; int f50; float f54;
    void putPointTask();
};
void LinePointTask::putPointTask()
{
    if (gFlag) { func_1A2630(); return; }
    S s;
    float fade = GetMapFade();
    s.p40 = i40;
    s.x = f44 - (gA - 256.0f);
    s.y = f48 - (gB - 256.0f);
    s.z = f4c;
    s.w = f54;
    s.a = 1.0f;
    s.c = 0; s.b = 0;
    s.e = 1.0f; s.d = 1.0f;
    s.g = f50;
    s.fade = fade;
    s.m1 = -1;
    s.id = 0x209;
    func_216AB0(&s);
}
