// setTrnsl__19CCompositeCsoptItemFf @ 0x0092C3A0 (optmod) - byte-match a mano
// lang: c++
struct Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void setTrnsl(float); };
struct CCsoptItem { void setTrnsl(float); };
struct CComposite : CCsoptItem {
    char pad[0xE8 - 1];
    Item *items[16];
    void setTrnsl(float a);
};
void CComposite::setTrnsl(float a){
    int i;
    CCsoptItem::setTrnsl(a);
    for (i = 0; i < 16; i++) {
        if (items[i]) items[i]->setTrnsl(a);
    }
}
