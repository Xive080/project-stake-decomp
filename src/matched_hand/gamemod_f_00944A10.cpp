// CtrlPut__15TSmokeParticlesFv @ 0x00944a10 (gamemod) - byte-match a mano
// lang: c++
struct Base { char pad[0x94]; };
struct S : Base {
  virtual void v0();
  virtual void v1();
};
extern void setTexObj(S*,int,int);
void f(S*s){
  setTexObj(s,0x1B0083,0);
  s->v1();
}
