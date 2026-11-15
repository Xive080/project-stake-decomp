// SetFallParam__10TBoss6XBatFv @ 0x009CD570 (bs6mod) - byte-match a mano
// lang: c
extern float func_1A7F10(void);
void f(char *p){
  *(float*)(p+0x1AC) = 3.0f * func_1A7F10() - 1.5f;
  *(float*)(p+0x1B0) = 2.0f + func_1A7F10();
  *(float*)(p+0x1B4) = 3.0f * func_1A7F10() - 1.5f;
  *(short*)(p+0x1BC) &= -9;
  *(short*)(p+0x1BC) &= -2;
}
