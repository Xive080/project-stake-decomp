// sb_summeritem_Job__7NpcTaskFv @ 0x9758F0 (gamemod) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
extern void func_1B00E0(void*);
extern void func_1AC860(float);
extern void func_214A00(int);
extern void func_1B0808(float,float,float);
struct NpcTask { char p0[0x2B0]; char a2b0[0x1CCC-0x2B0]; int f1ccc; float f1cd0; void sb_summeritem_Job(); };
void NpcTask::sb_summeritem_Job(){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  func_1B00E0(a2b0);
  func_1AC860(f1cd0);
  float a=0.25f; func_1B0808(0.0f,0.8f,a);
  func_214A00(0xAD0000);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
