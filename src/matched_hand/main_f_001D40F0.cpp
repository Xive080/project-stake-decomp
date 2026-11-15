// start__11CreditClassFv @ 0x001D40F0 (main) - byte-match a mano
// lang: c
extern void nlaGetCreditData(void*);
extern int gA; extern short gB;
void f(char *p){
  nlaGetCreditData(p+0x10);
  *(int*)(p+0x5C) = 0x3C449BA6;
  *(float*)(p+0x60) = 1.0f;
  *(float*)(p+0x64) = 1.0f;
  *(float*)(p+0x6C) = 0;
  *(float*)(p+0x68) = 0;
  *(float*)(p+0x74) = 1.0f;
  *(float*)(p+0x70) = 1.0f;
  *(float*)(p+0x78) = 0;
  *(float*)(p+0x7C) = 1.0f;
  *(int*)(p+0x80) = -1;
  *(int*)(p+0x84) = 5;
  *(int*)(p+0x98) = 0;
  *(int*)(p+0x9C) = gA;
  *(char*)(p+8) = 0;
  *(char*)(p+0xA) = 0;
  *(char*)(p+9) = 0;
  *(short*)(p+0xA0) = *(unsigned short*)(p+0x10);
  *(short*)(p+0xA2) = 0;
  *(short*)(p+0xA4) = 0;
  *(short*)(p+0xC) = 0;
  gB = 1;
}
