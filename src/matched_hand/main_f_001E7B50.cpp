// put__7CFcvTRSFff @ 0x001E7B50 (main) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
struct CFcvTRS {
  void put(float, float);
  void putSub(float, float);
};
void CFcvTRS::put(float a, float b){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  putSub(a,b);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
