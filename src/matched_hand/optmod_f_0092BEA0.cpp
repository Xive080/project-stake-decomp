// put__11CCsoptPanelFv @ 0x0092BEA0 (optmod) - byte-match a mano
// lang: c++
extern void func_1AABF0();
extern void func_1AAB20(float,float,float,float,float,float);
extern void func_1AAC60();
struct CCsoptItem { void put(); };
struct CCsoptPanel : CCsoptItem {
  char pad[0x100]; int f;
  void put();
};
void CCsoptPanel::put(){
  if (f == 0) {
    func_1AABF0();
    func_1AAB20(0.6f,0.6f,0.6f,0.6f,0.6f,0.6f);
  }
  CCsoptItem::put();
  if (f == 0) func_1AAC60();
}
