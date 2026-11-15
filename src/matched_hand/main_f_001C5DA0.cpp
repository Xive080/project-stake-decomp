// nlPrtclLoadMatrix @ 0x001C5DA0 (main) - byte-match a mano
// lang: c
asm void nlPrtclLoadMatrix(void *a, void *b){
 lqc2 $vf24, 0x0($a1)
 lqc2 $vf25, 0x10($a1)
 lqc2 $vf26, 0x20($a1)
 lqc2 $vf27, 0x30($a1)
 lqc2 $vf28, 0x0($a0)
 lqc2 $vf29, 0x10($a0)
 lqc2 $vf30, 0x20($a0)
 jr $ra
 lqc2 $vf31, 0x30($a0)
}
