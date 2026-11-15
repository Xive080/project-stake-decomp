// __dt__14TAdverMahoujinFv @ 0x009484C0 (gamemod) - byte-match a mano
// lang: c
extern char D_2C9580[], D_2C7820[];
extern void func_1A4220(void*, int);
void *f(char *p){
  if (p) {
    *(void**)(p+0x30) = D_2C9580;
    if (p) {
      *(void**)(p+0x30) = D_2C7820;
      func_1A4220(p, 0);
    }
  }
  return p;
}
