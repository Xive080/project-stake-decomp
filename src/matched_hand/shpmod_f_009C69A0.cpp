// shop_book_put__12OriginalTaskFv @ 0x009C69A0 (shpmod) - byte-match a mano
// lang: c
extern void ShopBook_Loop(void); extern void ShopBook_Delete(void); extern void f3F80(void*);
extern signed char g;
void put(char *t){ ShopBook_Loop(); if(g!=2){ ShopBook_Delete(); f3F80(t+0x1CAC);} }
