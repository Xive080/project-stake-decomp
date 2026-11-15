// Disp__9ArmorTaskFv @ 0x00956F50 (gamemod) - byte-match a mano
// lang: c
extern char D_514C90[];
extern void LocalLightOn(void*);
extern void LocalLightOff(void*);
extern void func_1AB020(int);
extern void func_1FE890(void*, void*, void*);
void f(char *p){
  if (!(*(int*)(p+0xC) & 8)) {
    char *t;
    LocalLightOn(*(void**)(p+0x144));
    func_1AB020(1);
    t = *(char**)(p+0x144);
    if (t) t += 0x30;
    func_1FE890(D_514C90, t, *(void**)(p+0x148));
    func_1AB020(0);
    LocalLightOff(*(void**)(p+0x144));
  }
}
