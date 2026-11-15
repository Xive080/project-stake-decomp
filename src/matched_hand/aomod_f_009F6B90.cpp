// __dt__22KomonoCrosetKowareTaskFv @ 0x009F6B90 (aomod) - byte-match a mano
// lang: c
extern char D_A[], D_B[];
extern void CALLEE(void*, int);
void *f(char *p){
  if (p) {
    *(void**)(p+0x30) = D_A;
    if (p) {
      *(void**)(p+0x30) = D_B;
      CALLEE(p, 0);
    }
  }
  return p;
}
