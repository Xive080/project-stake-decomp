// init__12CTrn10KomonoFifff @ 0x009F0BF0 (trnmod) - byte-match a mano
// lang: c
extern void func_21B4C0(void*);
extern void func_21B500(void*, float);
void f(char *p, int a, float x, float y, float z){
  *(int*)(p+0x30)=a;
  *(float*)(p+8)=x; *(float*)(p+0xC)=y; *(float*)(p+0x10)=z;
  func_21B4C0(*(void**)(p+4));
  func_21B500(*(void**)(p+4), 15.0f);
  *(int*)(p+0x34)=1;
}
