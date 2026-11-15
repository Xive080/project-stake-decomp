// setPosZ__19CCompositeCsoptItemFf @ 0x0092C500 (optmod) - byte-match a mano
// lang: c++
struct Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void setPosZ(float); };
struct CCsoptItem { void setPosZ(float); };
struct CComposite : CCsoptItem {
    char pad[0xE8 - 1];
    Item *items[16];
    void setPosZ(float a);
};
void CComposite::setPosZ(float a){
    int i;
    CCsoptItem::setPosZ(a);
    for (i = 0; i < 16; i++) {
        if (items[i]) items[i]->setPosZ(a);
    }
}
