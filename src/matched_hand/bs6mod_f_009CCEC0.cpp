// SetSpiralParam__10TBoss6XBatFv @ 0x009CCEC0 (bs6mod) - byte-match a mano
// lang: c
extern float gF;
void f(char *p){
  *(char*)(p+0x151) = *(char*)(*(char**)(p+0x19C)+0x1E66);
  *(char*)(p+0x150) = *(char*)(*(char**)(p+0x19C)+0x1E65);
  *(short*)(p+0x1BC) |= 4;
  *(int*)(p+0x25C) = 0;
  *(float*)(p+0x264) = gF + (float)*(short*)(p+0x1B8);
  *(short*)(p+0x1BC) |= 4;
}
