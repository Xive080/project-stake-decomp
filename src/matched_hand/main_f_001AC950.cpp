// nl_set_cnv_proj_pers @ 0x001AC950 (main) - byte-match a mano
// lang: c
extern char A[], B[], C[], D[];
void f1(void*); void nlLoadRechangeMatrix(void*); void f2(void*); void f3(void*);
void nl_set_cnv_proj_pers(void) {
  f1(A); nlLoadRechangeMatrix(B); f2(A); f1(C); f1(D); f3(A);
}
