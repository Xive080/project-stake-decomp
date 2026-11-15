// setFade__19CCompositeCsoptItemFfff @ 0x0092C410 (optmod) - byte-match a mano
// lang: c++
struct Child { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void setFade(float a, float b, float c); };
struct CCsoptItem { char p[0xE8]; void setFade(float a, float b, float c); };
struct CCompositeCsoptItem : CCsoptItem {
    Child *kids[16];
    void setFade(float a, float b, float c);
};
void CCompositeCsoptItem::setFade(float a, float b, float c) {
    CCsoptItem::setFade(a, b, c);
    for (int i = 0; i < 16; i++) {
        if (kids[i]) kids[i]->setFade(a, b, c);
    }
}
