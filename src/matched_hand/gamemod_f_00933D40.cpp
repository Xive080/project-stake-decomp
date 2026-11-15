// __dt__16LauncherCtrlTaskFv @ 0x00933D40 (gamemod) - byte-match a mano
// lang: c
extern char D_2C91F0[], D_2C7820[];
extern void func_1A4220(void*, int);
void *f(char *p){
  if (p) {
    *(void**)(p+0x30) = D_2C91F0;
    if (p) {
      *(void**)(p+0x30) = D_2C7820;
      func_1A4220(p, 0);
    }
  }
  return p;
}
