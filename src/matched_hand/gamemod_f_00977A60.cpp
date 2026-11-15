// colliFunc__7NpcTaskFv @ 0x00977A60 (gamemod) - byte-match a mano
// lang: c++
struct COLI_VEC { float sx, sy, sz, ex, ey, ez; };
struct N { char pad0[0xC]; unsigned flag; char pad1[0x30-0x10]; float *pos; void colliFunc(); };
extern float g_hit, g_miss;
extern int Colli_Vector_VS_Models(N*, COLI_VEC*);
void N::colliFunc()
{
    COLI_VEC c;
    if (!(flag & 0x40000)) {
        c.sx = c.ex = pos[0];
        c.sz = c.ez = pos[2];
        c.sy = pos[1] - 1000.0f;
        c.ey = 1000.0f + pos[1];
        if (Colli_Vector_VS_Models(this, &c)) pos[1] = g_hit;
        else pos[1] = g_miss;
    }
}
