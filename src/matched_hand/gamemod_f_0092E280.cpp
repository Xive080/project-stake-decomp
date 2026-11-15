// __dt__13ColliCtrlTaskFv @ 0x0092E280 (gamemod) - byte-match a mano
// lang: c
extern char D_2C90F0[], D_2C7820[];
extern void func_1A4220(void*, int);
void *f(char *p){
  if (p) {
    *(void**)(p+0x30) = D_2C90F0;
    if (p) {
      *(void**)(p+0x30) = D_2C7820;
      func_1A4220(p, 0);
    }
  }
  return p;
}
