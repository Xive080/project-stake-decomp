// PutCountMoji__8MojiUchiFi @ 0x002245F0 (main) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct P3 { float x, y, z; };
struct Ent { char pad[0xC]; P3 pos; char pad2[0x24 - 0x18]; };
extern void func_1B0808(float, float, float);
extern void func_1B027C(int);
struct M {
    float fx, fy, fz;
    int pad0;
    int cnt;
    char pad1[0x1024 - 0x14];
    Ent *ents;
    char **strs;
    void Spr2Cam(P3);
    void PutFont(char *, int);
    void PutFontEng(char *, int);
    void PutCountMoji(int i);
    void PutMojiNormal(int i);
};
extern char g_lang[];
#define LANG g_lang[0]
void M::PutCountMoji(int i)
{
    Spr2Cam(ents[LANG].pos);
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0808(0.5f, 0.0f, 0.5f);
    if (LANG == 0) PutFont(strs[i], 0);
    else PutFontEng(strs[i], 0);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    cnt = 0;
}
