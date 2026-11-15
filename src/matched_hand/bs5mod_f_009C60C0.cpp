// GetPosRotY__6TBoss5FP11tagNLpoint3fff @ 0x009C60C0 (bs5mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct tagNLpoint3 { float x, y, z; };
struct Sub { float x, y, z; char pad[0x28-0xC]; int rot; };
struct TBoss5 { char pad[0x30]; Sub *s; void GetPosRotY(tagNLpoint3 *p, float x, float y, float z); };
extern void func_1B0834();
extern void func_1B03EC(int);
extern void func_1AFC00(tagNLpoint3 *, tagNLpoint3 *);
void TBoss5::GetPosRotY(tagNLpoint3 *p, float x, float y, float z)
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0834();
    func_1B03EC(s->rot);
    tagNLpoint3 t;
    t.x = x; t.y = y; t.z = z;
    func_1AFC00(&t, p);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    p->x += s->x;
    p->z += s->z;
}
