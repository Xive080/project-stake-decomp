// __dt__11HitmarkTaskFv @ 0x00933C00 (gamemod) - byte-match a mano
// lang: c
extern char D_2C9130[], D_2C7820[];
extern void func_1A4220(void*, int);
void *f(char *p){
  if (p) {
    *(void**)(p+0x30) = D_2C9130;
    if (p) {
      *(void**)(p+0x30) = D_2C7820;
      func_1A4220(p, 0);
    }
  }
  return p;
}
