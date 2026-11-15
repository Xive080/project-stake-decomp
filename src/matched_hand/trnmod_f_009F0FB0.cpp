// putHitMark__12CTrn10KomonoFv @ 0x009F0FB0 (trnmod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct CTrn10Komono {
  void putHitMark();
};
extern void func_1B0138(void *);
extern void func_1B06CC(float, float, float);
extern void func_1AC860(float);
extern void func_214A00(int);
void CTrn10Komono::putHitMark(){
  int i = 0;
  int *p = (int *)this;
  char *m = (char *)this;
  do {
    if (p[0x4C0 / 4]) {
      asm { .word 0x4bede37d
            .word 0x4bedeb7d
            .word 0x4bedf37d
            .word 0x4bedfb7d }
      func_1B0138(m + 0xC0);
      if (p[0x500 / 4] == 1) {
        func_1B06CC(2.5f, 2.5f, 2.5f);
        func_1AC860(2.5f);
      }
      func_214A00(0x1B005D);
      asm { .word 0x4bff6b7e
            .word 0x4bfe6b7e
            .word 0x4bfd6b7e
            .word 0x4bfc6b7e }
    }
    i++; p++; m += 0x40;
  } while (i < 16);
}
