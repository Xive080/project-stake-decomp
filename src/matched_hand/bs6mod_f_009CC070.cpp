// SetTargetID__FPScPSc @ 0x009CC070 (bs6mod) - byte-match a mano
// lang: c
extern char D_500DFC[64];
extern short D_500DF8[64];
extern char gv;
extern int func_1A7EE0(void);
void f(char *a, char *b){
  *b = D_500DFC[0];
  switch (D_500DF8[0]) {
  case 1: *a = gv; return;
  case 2: *a = func_1A7EE0() & 1; return;
  }
}
