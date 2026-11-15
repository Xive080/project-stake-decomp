// __dt__16ClearRankingTaskFv @ 0x002274F0 (main) - byte-match a mano
// lang: c
extern char D_002C7EB0[], D_2C7820[];
extern void __dt__10SystemTaskFv(void*, int);
void *f(char *p){
  if (p) {
    *(void**)(p+0x30) = D_002C7EB0;
    if (p) {
      *(void**)(p+0x30) = D_2C7820;
      __dt__10SystemTaskFv(p, 0);
    }
  }
  return p;
}
