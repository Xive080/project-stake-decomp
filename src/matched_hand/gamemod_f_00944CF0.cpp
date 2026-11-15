// __ct__13TAttackObjectFP11ENEMY_TABLE @ 0x00944CF0 (gamemod) - byte-match a mano
// lang: c++
struct En {
  unsigned char b0; signed char b1; unsigned short h2, h4, h6; float f8, fc, f10; int w14;
  float f18; short h1c; signed char b1e, b1f;
};
struct Q { float f2c, f30, f34; char pad38[0x50-0x38]; int w50, w54, w58; char pad5c[0xB0-0x5C-0x30+0x30-0x0]; };
struct R { float fb0, fb4; char padb8[0xC4-0xB8]; int wc4; char padc8[0xD8-0xC8]; int wd8; char padDC[0x120-0xDC]; };
struct R2;
struct A {
  R *p0; Q *p4; int w8, wc, w10; short h14; int w18; char pad1c[8]; unsigned char c24; En *p28;
};
struct TA : A, Q, R {
  char pad120[2]; char c122, c123, c124; char pad125[0x14C-0x125]; int w14c; char c150, c151;
  TA(En *e);
};
extern short g1, g2;
TA::TA(En *e){
  wc = 1;
  h14 = e->b1;
  p28 = (En *)((char *)e + 0x14);
  f2c = e->f8; f30 = e->fc; f34 = e->f10;
  w50 = e->h2; w54 = e->h4; w58 = e->h6;
  w10 = 0;
  p0 = this;
  p4 = this;
  w8 = 0;
  c24 = e->b0;
  w18 = e->h1c;
  wc4 = 0;
  fb0 = e->f18;
  fb4 = e->f18;
  c122 = 0; c123 = 0; c124 = 0;
  wd8 = 0;
  w14c = e->w14;
  c150 = e->b1e;
  c151 = e->b1f;
  g1++; g2++;
}
