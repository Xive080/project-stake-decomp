// __dt__12OriginalTaskFv @ 0x009D0520 (shpmod) - byte-match a mano
// lang: c
extern char D_2C8DA0[], D_2C8DB8[], D_2C7820[];
extern void func_1A4220(void*, int);
void *f(char *p){
  char *m;
  if (p) {
    *(void**)(p+0x1CA4) = D_2C8DA0;
    m = p + 0x1CAC;
    *(void**)(p+0x1CDC) = D_2C8DB8;
    if (m) {
      *(void**)(p+0x1CDC) = D_2C7820;
      func_1A4220(m, 0);
    }
  }
  return p;
}
