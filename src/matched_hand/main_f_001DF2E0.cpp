// putDonjonSlice__9FcvEffectFv @ 0x001DF2E0 (main) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
struct CFcvTRS { char p[0xF0]; };
extern void put(float, float, CFcvTRS*);
extern void putMate(CFcvTRS*, float);
extern void TaskClose();
extern int G;
extern void a(float,float,float);
extern void b(int);
extern void c(int);
extern void d(int);
struct E { char p0[0x24]; float f24; char p1[0x3C-0x28]; float f3C, f40, f44; int i48, i4C, i50; CFcvTRS* t; void putDonjonSlice(); };
void E::putDonjonSlice(){
  int i; int off;
  if (G == 1) TaskClose();
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  a(f3C, f40, f44);
  b(i50);
  c(i4C);
  d(i48);
  putMate(t, f24);
  i = 1; off = 0xF0;
  do { put(f24, 1.0f, (CFcvTRS*)((char*)t + off)); i++; off += 0xF0; } while (i <= 5);
  
  put(f24, 1.0f, (CFcvTRS*)((char*)t + 0x5A0));
  putMate((CFcvTRS*)((char*)t + 0x690), f24);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
