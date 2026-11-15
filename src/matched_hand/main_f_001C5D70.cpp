// nlPrtclGetMatrix @ 0x001C5D70 (main) - byte-match a mano
// lang: c
asm void nlPrtclGetMatrix(void *a, void *b){
 sqc2 $vf24, 0x0($a1)
 sqc2 $vf25, 0x10($a1)
 sqc2 $vf26, 0x20($a1)
 sqc2 $vf27, 0x30($a1)
 sqc2 $vf28, 0x0($a0)
 sqc2 $vf29, 0x10($a0)
 sqc2 $vf30, 0x20($a0)
 jr $ra
 sqc2 $vf31, 0x30($a0)
}
