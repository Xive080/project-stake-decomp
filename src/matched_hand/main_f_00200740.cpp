// init__6COsageFv @ 0x00200740 (main) - byte-match a mano
// lang: c++
struct CChain { char b[0x88]; void init(); void setLink(CChain*, float); };
struct COsage {
  CChain X[8]; CChain Y[8]; int flag;
  void init();
};
void COsage::init(){
  int i;
  for (i = 0; i < 8; i++) { Y[i].init(); X[i].init(); }
  for (i = 0; i < 7; i++) {
    Y[i].setLink(&Y[i+1], 0.5f);
    X[i].setLink(&X[i+1], 0.5f);
  }
  flag = 1;
}
