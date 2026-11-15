// Ctrl6_Put__13EnEtcThrowObjFv @ 0x00940620 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
extern signed char gFlag;
struct Ctx { char pad[0xA0]; int a0; };
extern Ctx *gCtx;
extern void func_1B0808(float, float, float);
extern void func_1B03EC(int);
extern void func_1B027C(int);
extern void func_1B06CC(float, float, float);
extern void func_1AC860(float);
extern void func_214AE0(int, float);
struct EN;
extern void EN_TmpShadowPutNoMot__FP9EnemyTaskff(EN*, float, float);
struct EN { char pad[0x2C]; float x, y, z; char pad2[0x148-0x38]; int i148; char pad3[0x160-0x14C]; float f160, f164; void Ctrl6_Put(); };
void EN::Ctrl6_Put(){
  if (gFlag == 0) {
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    func_1B0808(x, y, z);
    func_1B03EC(gCtx->a0);
    func_1B027C(0xC00);
    func_1B06CC(f164, f164, f164);
    func_1AC860(f164);
    func_214AE0(i148, f160);
    asm { .word 0x4BFF6B7E }
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
    EN_TmpShadowPutNoMot__FP9EnemyTaskff(this, 6.0f * f164, f160);
  }
}
