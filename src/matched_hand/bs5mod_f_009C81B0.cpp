// InitSippoPos__6TBoss5Fv @ 0x009C81B0 (bs5mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct E { char p[208]; };
struct G { int p0; int idx; char pad[0x50-8]; E e[1]; };
struct V3 { float x, y, z; };
extern G *gp1;
extern void fa(void*); extern void fb(void*); extern void fc(float, float, float);
extern void fd(V3*, V3*); extern void fe(void*, float, float, float);
struct TBoss5 { char pad[0x5C]; short st; void InitSippoPos(); };
void TBoss5::InitSippoPos() {
  int i;
  V3 b, a;
  char *p;
  if (st == 0x21) {
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    fa(&gp1->e[gp1->idx]);
    i = 0;
    p = (char*)this;
    do {
      asm { .word 0x4BEDE37D }
      asm { .word 0x4BEDEB7D }
      asm { .word 0x4BEDF37D }
      asm { .word 0x4BEDFB7D }
      if (i == 4) {
        fb((char*)this + (i + 11) * 240 + 0xD0);
        fc(0.0f, 3.0f, 0.0f);
      } else {
        fb((char*)this + (i + 12) * 240 + 0xD0);
      }
      a.x = 0; a.y = 0; a.z = 0;
      fd(&a, &b);
      fe(p + 0x43F0, b.x, b.y, b.z);
      asm { .word 0x4BFF6B7E }
      asm { .word 0x4BFE6B7E }
      asm { .word 0x4BFD6B7E }
      asm { .word 0x4BFC6B7E }
      i++; p += 0xF0;
    } while (i < 5);
    asm { .word 0x4BFF6B7E }
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
  }
}
