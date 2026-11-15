# Manifest w2 g258
- match: DispParts__6TBoss5FP7_BODYPT @ 0x009C7F80 (bs5mod) - bs5mod_f_009C7F80.cpp (lang c)
- nomatch: CharInit__6TBoss5Fv @ 0x009C79D0 (bs5mod) - con -lang c++ (herencia para el null-check de this+0x1CE0) coincide casi todo salvo: delay slot de jal SeqCmdInit (orig mueve el paddub al delay slot del beqz, yo dejo nop) y el lui $v0,0x3ca3 del case 0 (orig lo mete una sola vez en el delay slot del beql, yo lo duplico); +4 bytes
- nomatch: Damage__6TBoss5FUi @ 0x009C9340 (bs5mod) - 328 B igual; difieren la planificacion de args de la llamada func_217C30 (addiu $t0 en delay slot en orig), SeqCmdCall a1 y el orden mtc1 $f1/$f2 de las constantes 1.2f/1.0f
- nomatch: GetRandomBranchRate__9Boss6TaskFi @ 0x009CAB60 (bs6mod) - estructura casi igual (332 vs 328 B); difiere la asignacion de registros s1/s2/s3 (orig ex=s1,n=s2,p=s3), f1/f2 de th/acc y el cierre del segundo bucle
