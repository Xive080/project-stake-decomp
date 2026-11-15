// sbOtherDisp__7NpcTaskFv @ 0x972670 (gamemod) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
extern void func_1B00E0(void*);
extern void func_1AC860(float);
extern void func_214A00(int);
struct NpcTask { char p0[0x2B0]; char a2b0[0x1CCC-0x2B0]; int f1ccc; float f1cd0; char p1[0x1EA8-0x1CD4]; int f1ea8; void sbOtherDisp(); };
void NpcTask::sbOtherDisp(){
  if(f1ccc&1){
    if(!(f1ea8&4)){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
      func_1B00E0(a2b0);
      func_1AC860(f1cd0);
      func_214A00(0xAC0002);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
    }
  }
}
