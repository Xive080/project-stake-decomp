// AfterPut__19OverLapAfterPutTaskFv @ 0x00201520 (main) - byte-match a mano
// lang: c++ (asm { .word } para vlqd de VU0)
typedef struct { char pad[0x10]; } Z;
typedef struct { int p0; int idx; char pad[0x100]; } G;
extern G *gp0;
extern void *light; extern void *fog; extern void *scr;
extern void nlObjPutEndEntry(void); extern void nlSysEndScene(void);
extern void ChangeScreen(int); extern void func_001B00E0(void *);
extern void nlSysBeginScene(int,int); extern void nlObjPutBeginEntry(void);
extern void nlClearZBuff(void); extern void nlSetBackColor(int,int,int);
extern void ImmediateExe(void *); extern void FogOff(void); extern void fogTableSet(void *); extern void GameScreenPut(void *);
void AfterPut(void){
  asm { .word 0x4bff6b7e
        .word 0x4bfe6b7e
        .word 0x4bfd6b7e
        .word 0x4bfc6b7e }
  nlObjPutEndEntry();
  nlSysEndScene();
  gp0->idx = 0;
  ChangeScreen(0);
  func_001B00E0((char*)gp0 + gp0->idx * 208 + 0x10);
  nlSysBeginScene(0,0);
  nlObjPutBeginEntry();
  nlClearZBuff();
  nlSetBackColor(0,0,0);
  if (light) ImmediateExe(light);
  if (fog) { FogOff(); fogTableSet(fog); }
  GameScreenPut(scr);
}
