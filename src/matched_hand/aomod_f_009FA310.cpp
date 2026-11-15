// st2Moon01__11Komono2TaskFv @ 0x009FA310 (aomod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
extern int g_gp_8CC8_int;
extern "C" void f0();
extern "C" void f1(float, float, float);
extern "C" void f2(int);
extern "C" void f3(float, float, float);
extern "C" void f4(float);
extern "C" void f5(int);
struct K { void st2Moon01(); };
void K::st2Moon01() {
  int t0 = g_gp_8CC8_int;
  int t2 = *(int *)(t0 + 4) * 208;
  if (*(short *)(t2 + t0 + 0xD0) == 0x18F) f0();
  asm { .word 0x4bede37d }
  asm { .word 0x4bedeb7d }
  asm { .word 0x4bedf37d }
  asm { .word 0x4bedfb7d }
  f1(-336.13238f, 10989.3f, 1979.724f);
  f2(-0x4000);
  f3(40.0f, 40.0f, 40.0f);
  f4(40.0f);
  f5(0x1B0087);
  asm { .word 0x4bff6b7e }
  asm { .word 0x4bfe6b7e }
  asm { .word 0x4bfd6b7e }
  asm { .word 0x4bfc6b7e }
}
