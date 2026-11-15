// setScrAttr__19CCompositeCsoptItemFi @ 0x0092C330 (optmod) - byte-match a mano
// lang: c++
struct Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void setScrAttr(int); };
struct CCsoptItem { void setScrAttr(int); };
struct CComposite : CCsoptItem {
    char pad[0xE8 - 1];
    Item *items[16];
    void setScrAttr(int a);
};
void CComposite::setScrAttr(int a){
    int i;
    CCsoptItem::setScrAttr(a);
    for (i = 0; i < 16; i++) {
        if (items[i]) items[i]->setScrAttr(a);
    }
}
