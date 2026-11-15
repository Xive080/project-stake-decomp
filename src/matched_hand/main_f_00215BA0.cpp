// loop__12MviTransTaskFv @ 0x00215BA0 (main) - byte-match a mano
// lang: c
extern char A[],B[],C[],D[];
extern void func_1A4220(void*, int);
void *f(char *p, int fl){
  if (p) {
    char *q;
    *(void**)(p+0x40) = A;
    *(void**)(*(char**)p+0x30) = B;
    q = p+0x44;
    *(int*)(*(char**)p+0x40) = q - *(char**)p;
    if (fl) {
      if (q) *(void**)(p+0x74) = C;
      if (q) { *(void**)(p+0x74) = D; func_1A4220(q, 0); }
    }
  }
  return p;
}
