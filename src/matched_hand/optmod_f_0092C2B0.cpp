// setScale__19CCompositeCsoptItemFff @ 0x0092C2B0 (optmod) - byte-match a mano
// lang: c++
struct CCsoptItem {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void setScale(float, float);
  char pad[0xE8 - 4];
};
struct CCompositeCsoptItem : CCsoptItem {
  CCsoptItem *items[16];
  void setScale(float, float);
};
void CCompositeCsoptItem::setScale(float x, float y) {
  CCsoptItem::setScale(x, y);
  for (int i = 0; i < 16; i++) {
    if (items[i]) items[i]->setScale(x, y);
  }
}
