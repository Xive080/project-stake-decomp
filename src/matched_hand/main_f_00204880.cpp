// PostDisp__7BudTaskFv @ 0x00204880 (main) - byte-match a mano
// lang: c++
extern char g73D8;
extern char D_500E34[];
struct SystemTask2 { void deleteExec(); };
struct V3 { char p[0x18]; float x, y, z; };
struct Other { char p[0x1D74]; unsigned fl; };
struct BudTask {
    char p0[0xC]; unsigned flags; char p1[0x5C-0x10]; char sub[0xE4]; SystemTask2 *st; int h144; int pad148; V3 *v; Other *o150;
    void PostDisp();
};
extern void func_001B00E0(int);
extern void func_001B0808(float, float, float);
extern void func_001AFF48(void*);
extern void func_92CD90(BudTask*);
void BudTask::PostDisp()
{
    if (g73D8 == 6 && D_500E34[0] == 1) flags |= 0x8000;
    if ((flags & 0x4000000) || (o150->fl & 2)) st->deleteExec();
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_001B00E0(h144);
    func_001B0808(v->x, v->y, v->z);
    func_001AFF48(&sub);
    func_92CD90(this);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
