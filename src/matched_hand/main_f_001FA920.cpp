// setSupplement__12BodyMgrClassFii @ 0x001FA920 (main) - byte-match a mano
// lang: c++
struct BODYS { char pad[0x2C]; short s; };
struct _BODY;
struct BodyMgrClass {
  int x; BODYS* b;
  void setSupplementSub(_BODY*, int, int);
  void setSupplement(int, int);
};
void BodyMgrClass::setSupplement(int a, int c){
  setSupplementSub(((_BODY**)0x1F29730)[b->s], a, c);
}
