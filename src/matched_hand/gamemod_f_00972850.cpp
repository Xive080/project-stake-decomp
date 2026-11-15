// b3OtherDisp__7NpcTaskFv @ 0x972850 (gamemod) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
extern void func_1B00E0(void*);
extern void func_1AC860(float);
extern void func_214A00(int);
extern void func_214A70(int);
struct NpcTask { char p0[0x2B0]; char a2b0[0x1CCC-0x2B0]; int f1ccc; float f1cd0; void b3OtherDisp(); };
void NpcTask::b3OtherDisp(){
  if(f1ccc&1){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
    func_1B00E0(a2b0);
    func_1AC860(f1cd0);
    func_214A70(0x8F0004);
    func_1AC860(f1cd0);
    func_214A00(0x8F0000);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
  }
}
