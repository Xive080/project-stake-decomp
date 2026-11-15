// maboroshiCtrl__11Komono3TaskFv @ 0x009F1CA0 (aomod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct Komono3Task {
  void checkGameMode(); void checkMissionEnd_setTrnsl(); void checkMissionCompleteMessageDispTiming();
  void checkCloseTiming_clrBranchNo(); void checkColli_setBranchNo(); void lightCtrl(); void orgPut();
  void maboroshiCtrl();
};
extern int gA;
extern void a1(int); extern void a2(int);
extern void b1(float,float,float); extern void b2(int); extern void b3(float,float,float);
extern void b4(float); extern void b5(int);
void Komono3Task::maboroshiCtrl(){
  checkGameMode();
  checkMissionEnd_setTrnsl();
  checkMissionCompleteMessageDispTiming();
  checkCloseTiming_clrBranchNo();
  checkColli_setBranchNo();
  a1(gA);
  lightCtrl();
  orgPut();
  a2(gA);
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  { float a=536.4f; float c=1854.4f; float b=54.0f; b1(a,b,c); }
  b2(0x420);
  b3(1.6f,1.6f,1.6f);
  b4(1.6f);
  b5(0x540000);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  { float c=1865.3f; float a=540.1f; float b=54.0f; b1(a,b,c); }
  b2(0xED95);
  b3(1.6f,1.6f,1.6f);
  b4(1.6f);
  b5(0x540000);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
