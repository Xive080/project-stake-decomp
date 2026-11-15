// gunOrgBulletSet__10PlayerTaskFv @ 0x00A11440 (orgmod) - byte-match a mano
// lang: c
extern void func_20F590(void*);
extern void gunOrgSoundOff(void*);
void f(char *p){
  func_20F590(p);
  *(char*)(*(int*)(p+0x1CBC)+0x342)=0;
  *(char*)(*(int*)(p+0x1CBC)+0x341)=0;
  *(char*)(*(int*)(p+0x1CBC)+0x344)=0;
  *(int*)(*(int*)(p+0x1CBC)+0x3C)=0;
  gunOrgSoundOff(p);
}
