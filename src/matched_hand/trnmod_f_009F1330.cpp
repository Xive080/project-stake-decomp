// ctrl__12CTrn10KomonoFv @ 0x009F1330 (trnmod) - byte-match a mano
// lang: c
extern void ctrl1__12CTrn10KomonoFv(void*);
extern void ctrl2__12CTrn10KomonoFv(void*);
void f(int *p){
  switch(p[0x58/4]){
    case 0: ctrl1__12CTrn10KomonoFv(p); break;
    case 1: ctrl2__12CTrn10KomonoFv(p); break;
  }
}
