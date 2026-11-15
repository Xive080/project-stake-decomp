// VIBRATION__13EventCtrlTaskFv @ 0x001E4E50 (main) - byte-match a mano
// lang: c++
struct Vib { void start(int, int); void stop(); };
extern Vib gvib;
extern int gflag;
extern void new_PadActTwin(int, int, int);
struct C { int i0, i4, i8, iC, i10; };
struct E {
  int p0, p4, p8; C *pc;
  void VIBRATION();
};
void E::VIBRATION() {
  C *c = pc;
  switch (c->i4) {
  case 0:
    if (gflag == 0) gvib.start(c->i8, c->iC);
    pc = (C *)((char *)pc + 0x10);
    return;
  case 1:
    gvib.stop();
    pc = (C *)((char *)pc + 8);
    return;
  case 2:
    if (gflag == 0) new_PadActTwin(c->i8, c->iC, c->i10);
    pc = (C *)((char *)pc + 0x14);
    return;
  default:
    return;
  }
}
