// synch__13PauseMgrClassFv @ 0x001F3610 (main) - byte-match a mano
// lang: c++
struct P {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void notify();
  short s4, s6, s8, sA; char pad[4]; short s10, s12; char pad2[7]; char arr[8];  
  void exec(); void synch();
};
void P::synch() {
  s12 = s10;
  exec();
  int i = sA;
  if (i) {
    s6 = arr[i];
    if (s12 != s10) {
      s4 = s6;
      notify();
      sA = 0;
      return;
    } else if (s4 != s6) {
      s4 = s6;
      notify();
    }
  }
  sA = 0;
}
