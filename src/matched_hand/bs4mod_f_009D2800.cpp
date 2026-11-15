// __dt__14TBoss4KiriKabeFv @ 0x009D2800 (bs4mod) - byte-match a mano
// lang: c
extern char D_2C8C70[], D_2C7820[];
extern void func_1A4220(void*, int);
void *f(char *p){
  if (p) {
    *(void**)(p+0x30) = D_2C8C70;
    if (p) {
      *(void**)(p+0x30) = D_2C7820;
      func_1A4220(p, 0);
    }
  }
  return p;
}
