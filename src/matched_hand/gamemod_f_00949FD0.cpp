// loop__13TBlurLineMarkFv @ 0x00949FD0 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct Ent { unsigned flags; int a, b, c; };
extern Ent D_501430[];
extern char D_500F20[];
extern int func_1F33B0(char *);
extern void func_1A2630();
extern void func_1B0808(float, float, float);
extern void func_1B027C(int);
extern void func_1B03EC(int);
extern void func_1B055C(int);
extern void func_1B06CC(float, float, float);
extern void func_1AC860(float);
extern void func_214AE0(int, float);
struct TBlurLineMark {
  char pad[0x40];
  float x, y, z;
  int a, b, pad2, idx, cnt;
  float t, s;
  void loop();
};
void TBlurLineMark::loop()
{
    if (func_1F33B0(D_500F20) <= 0) {
        if (cnt-- == 0) func_1A2630();
        if (!(D_501430[(unsigned short)(idx >> 16)].flags & 0x80000000)) func_1A2630();
        int c = cnt; if (c < 30) t = (float)c / 30.0f;
    }
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0808(x, y, z);
    func_1B027C(a);
    func_1B03EC(b);
    func_1B055C(a);
    func_1B027C(0x4000);
    func_1B06CC(s, s, s);
    func_1AC860(s);
    func_214AE0(idx, t);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
