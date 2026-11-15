// nlsndPackFree @ 0x001AD620 (main) - byte-match a mano
// lang: c
extern int D_308470[];
extern char D_308440[];
int nlsndPackFree(short *p){
 int *e = &D_308470[*p];
 int r = 0;
 if (*e >= 0) {
  D_308440[*e] = -1;
  *e = -1;
 }
 return r;
}
