// nlWaitVSync @ 0x001AF6C0 (main) - byte-match a mano
// lang: c
extern volatile int vcnt_a;
extern int vcnt_b;
extern void (*vint_cb)(void);
int nlWaitVSync(void){
  vcnt_b = vcnt_a;
  while (vcnt_a == vcnt_b) { if (vint_cb) vint_cb(); }
}
