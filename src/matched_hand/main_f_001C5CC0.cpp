// nlPrtclCalcMatrix @ 0x001C5CC0 (main) - byte-match a mano
// lang: c
extern char gM[];
asm void nlPrtclCalcMatrix(void){
  la v1, gM
  lqc2 vf12, 0(v1)
  lqc2 vf13, 0x10(v1)
  lqc2 vf14, 0x20(v1)
  lqc2 vf15, 0x30(v1)
  vmulax.xyzw ACC, vf24, vf28x
  vmadday.xyzw ACC, vf25, vf28y
  vmaddaz.xyzw ACC, vf26, vf28z
  vmaddw.xyzw vf4, vf27, vf28w
  vmulax.xyzw ACC, vf24, vf29x
  vmadday.xyzw ACC, vf25, vf29y
  vmaddaz.xyzw ACC, vf26, vf29z
  vmaddw.xyzw vf5, vf27, vf29w
  vmulax.xyzw ACC, vf24, vf30x
  vmadday.xyzw ACC, vf25, vf30y
  vmaddaz.xyzw ACC, vf26, vf30z
  vmaddw.xyzw vf6, vf27, vf30w
  vmulax.xyzw ACC, vf24, vf31x
  vmadday.xyzw ACC, vf25, vf31y
  vmaddaz.xyzw ACC, vf26, vf31z
  vmaddw.xyzw vf7, vf27, vf31w
  vmove.xyzw vf24, vf4
  vmove.xyzw vf25, vf5
  vmove.xyzw vf26, vf6
  vmove.xyzw vf27, vf7
  vmulax.xyzw ACC, vf12, vf28x
  vmadday.xyzw ACC, vf13, vf28y
  vmaddaz.xyzw ACC, vf14, vf28z
  vmaddw.xyzw vf28, vf15, vf28w
  vmulax.xyzw ACC, vf12, vf29x
  vmadday.xyzw ACC, vf13, vf29y
  vmaddaz.xyzw ACC, vf14, vf29z
  vmaddw.xyzw vf29, vf15, vf29w
  vmulax.xyzw ACC, vf12, vf30x
  vmadday.xyzw ACC, vf13, vf30y
  vmaddaz.xyzw ACC, vf14, vf30z
  vmaddw.xyzw vf30, vf15, vf30w
  vmulax.xyzw ACC, vf12, vf31x
  vmadday.xyzw ACC, vf13, vf31y
  vmaddaz.xyzw ACC, vf14, vf31z
  jr ra
  vmaddw.xyzw vf31, vf15, vf31w
}
