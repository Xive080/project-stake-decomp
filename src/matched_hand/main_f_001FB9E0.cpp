// __dt__15MotionPartsTaskFv @ 0x001FB9E0 (main) - byte-match a mano
// lang: c
extern char A[], C[], B[];
extern void dtS(void*, int);
void *f(char *p){
  if (p) {
    char *q;
    *(void**)(p+0x1CA4) = A;
    q = p+0x1CAC;
    *(void**)(p+0x1CDC) = C;
    if (q) {
      *(void**)(p+0x1CDC) = B;
      dtS(q, 0);
    }
  }
  return p;
}
