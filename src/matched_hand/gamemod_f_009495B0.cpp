// PutHeatScreen__11CHeatScreenFv @ 0x009495B0 (gamemod) - byte-match a mano
// lang: c++
struct CColorParticles { void setAlpha(float); };
struct CDistBallParticles { CColorParticles *cp; char p[0x10]; virtual void v0(); virtual void v1(); void updateColor(); };
struct Elem { float x, y, z; char p[0x18-0xC]; int i18; float f1C; };
struct Inner { int a; int cnt; };
struct CHeatScreen { CDistBallParticles *ps; char p4[0xC]; Elem *e; float alpha; char p18[4]; Inner *in; void PutHeatScreen(); };
extern "C" {
void func_1AF310(int,int); void func_1B1250(void*); void func_1A4CE0(int); void func_1B0834();
void func_1AC870(float,float); void func_1ABDA0(int,float,float,float);
void func_1B0808(float,float,float); void func_1B06CC(float,float,float); void func_1B03EC(int);
void func_1B1340(void*); void func_1AF590();
}
extern char D_9C39F0[];
void CHeatScreen::PutHeatScreen() {
  Elem *e = this->e;
  int n = in->cnt;
  func_1AF310(0,0);
  func_1B1250(D_9C39F0);
  func_1A4CE0(3);
  func_1B0834();
  func_1AC870(0.001f, 100.0f);
  func_1ABDA0(0x4000, 1.0f, 0.001f, 100.0f);
  func_1A4CE0(1);
  while (n--) {
    ps->cp->setAlpha(alpha * e->f1C);
    ps->updateColor();
    func_1B0834();
    func_1B0808(e->x, e->y, e->z);
    func_1B06CC(1.0f, 1.0f, 0.0f);
    func_1B03EC(e->i18);
    ps->v0();
    e++;
  }
  func_1B1340(D_9C39F0);
  func_1AF590();
}
