// Put__12CDistBodyEffFi @ 0x00943E80 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct B0 { char p[4]; float x, y, z; char q[0x14-0x10]; };
struct O : B0 { virtual void f0(); virtual void f1(); };
struct E { char p[0x40]; O *o; int idx; short ang; char q[0x50-0x4A]; };
struct Pn { char p[8]; char *q; };
struct CDistBodyEff {
  E *e; Pn *pn; unsigned fl;
  void Put(int a);
};
void func_1B00E0(void*);
void func_1AFD54(void*);
void func_1B0808(float, float, float);
void func_1B03EC(int);
void CDistBodyEff::Put(int a){
  E *s = e;
  asm { .word 0x4bede37d }
  asm { .word 0x4bedeb7d }
  asm { .word 0x4bedf37d }
  asm { .word 0x4bedfb7d }
  if (fl & 1) {
    while (s->o) {
      func_1B00E0(pn->q + s->idx * 240 + 0xA0);
      func_1AFD54(s);
      func_1B0808(s->o->x, s->o->y, s->o->z);
      func_1B03EC(s->ang);
      if (a) s->o->f1(); else s->o->f0();
      s++;
    }
  } else {
    while (s->o) {
      func_1B00E0(s);
      func_1B0808(s->o->x, s->o->y, s->o->z);
      func_1B03EC(s->ang);
      if (a) s->o->f1(); else s->o->f0();
      s++;
    }
  }
  asm { .word 0x4bff6b7e }
  asm { .word 0x4bfe6b7e }
  asm { .word 0x4bfd6b7e }
  asm { .word 0x4bfc6b7e }
}
