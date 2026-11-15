// resetScale__5CMenuFv @ 0x00934570 (optmod) - byte-match a mano
// lang: c++
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void setScale(float, float); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void upd(); };
struct CMenu { char pad[0x40]; O *o; void resetScale(); };
void CMenu::resetScale() {
  o->setScale(1.0f, 1.0f);
  o->upd();
}
