// equipment_book_put__12OriginalTaskFv @ 0x009C9880 (shpmod) - byte-match a mano
// lang: c
extern void EquipBook_Loop(void); extern void EquipBook_Delete(void); extern void f3F80(void*);
extern signed char g;
void put(char *t){ EquipBook_Loop(); if(g!=3){ EquipBook_Delete(); f3F80(t+0x1CAC);} }
