// __dt__14TSt4YamiKomonoFv @ 0x009D2980 (bs4mod) - byte-match a mano
// lang: c
extern char D_2C8CD0[], D_2C7820[];
extern void func_1A4220(void*, int);
void *f(char *p){
  if (p) {
    *(void**)(p+0x30) = D_2C8CD0;
    if (p) {
      *(void**)(p+0x30) = D_2C7820;
      func_1A4220(p, 0);
    }
  }
  return p;
}
