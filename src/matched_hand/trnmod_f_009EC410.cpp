// __dt__14TrnGeneralTaskFv @ 0x009EC410 (trnmod) - byte-match a mano
// lang: c
extern char D_2C9C60[], D_2C9C68[], D_2C9C80[], D_2C7820[];
extern void func_1A4220(void*, int);
void *f(char *p){
  if (p) {
    char *q;
    *(void**)(p+0x1E00) = D_2C9C60;
    *(void**)(p+0x1CD4) = D_2C9C68;
    q = p+0x1D70;
    *(void**)(p+0x1DA0) = D_2C9C80;
    if (q) {
      *(void**)(p+0x1DA0) = D_2C7820;
      func_1A4220(q, 0);
    }
  }
  return p;
}
