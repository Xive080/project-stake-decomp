// InitBunshin__9Boss2TaskFv @ 0x009C96C0 (bs2mod) - byte-match a mano
// lang: c
typedef struct B { char p[0x1C9C]; unsigned f1c9c; } B;
typedef struct T {
  char p0[8]; B *b8; unsigned fc;
  char p1[0x2014-0x10]; unsigned f2014;
  char p1b[0x20B4-0x2018]; char c20b4, c20b5, c20b6;
  char p1c[0x22D0-0x20B7]; struct T *s22d0; float f22d4; char p2[0x22E0-0x22D8];
  short h22e0, h22e2, h22e4, h22e6, h22e8;
} T;
void f(T *t){
  short v = t->h22e2;
  if (v > 0) { t->f22d4 = 10.0f * (float)v; t->h22e0 = 0x4000; }
  else { t->f22d4 = -10.0f * (float)v; t->h22e0 = -0x4000; }
  t->h22e4 = 30; t->h22e6 = 30; t->h22e8 = 30;
  t->f2014 = t->s22d0->f2014 & 0x30;
  t->b8->f1c9c &= ~2u;
  t->fc |= 0x80000000;
  t->fc |= 0x200;
  t->fc |= 0x400;
  t->fc |= 0x8000;
  t->c20b4 = 1; t->c20b5 = 0; t->c20b6 = 0;
}
