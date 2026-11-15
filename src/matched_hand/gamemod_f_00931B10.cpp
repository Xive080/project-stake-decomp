// __dt__15ChapterDispTaskFv @ 0x00931B10 (gamemod) - byte-match a mano
// lang: c
extern char D_2C9150[], D_2C9158[], D_2C7820[];
extern void func_1A4220(void*, int);
extern void __dt__6CPrismFv(void*, int);
void *f(char *p){
  if (p) {
    *(void**)(p+0x74) = D_2C9150;
    *(void**)(p+0x64) = D_2C9158;
    if (p+0x34) {
      *(void**)(p+0x64) = D_2C7820;
      func_1A4220(p+0x34, 0);
    }
    __dt__6CPrismFv(p, 0);
  }
  return p;
}
