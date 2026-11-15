// Ctrl__15OverLapCtrlTaskFv @ 0x00201250 (main) - byte-match a mano
// lang: c++ (asm { .word } para vsqi de VU0)
typedef struct { int p0; int idx; char pad[0x100]; } G;
extern G *gp0;
extern void *light; extern void *fog;
extern void ChangeScreen(int); extern void func_001B00E0(void *);
extern void nlSysBeginScene(void*,int);
extern void nlClearZBuff(void); extern void nlSetBackColor(int,int,int);
extern void ImmediateExe(void *); extern void FogOff(void); extern void fogTableSet(void *);
struct O { char p0[4]; int st; char p1[8]; char f10[4]; void Ctrl(); };
void O::Ctrl(){
  switch (st) { case 0: break; case 1: {
    asm { .word 0x4BEDE37D
          .word 0x4BEDEB7D
          .word 0x4BEDF37D
          .word 0x4BEDFB7D }
    gp0->idx = 2;
    ChangeScreen(2);
    func_001B00E0((char*)gp0 + gp0->idx * 208 + 0x10);
    nlSysBeginScene(f10, 0);
    nlClearZBuff();
    nlSetBackColor(0,0,0);
    if (light) ImmediateExe(light);
    if (fog) { FogOff(); fogTableSet(fog); }
  } break; }
}
