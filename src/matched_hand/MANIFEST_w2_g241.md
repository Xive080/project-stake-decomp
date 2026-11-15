# w2 g241
- aomod 0x009ED3D0 calcEffPos__11Komono3TaskFv: nomatch - 9 bytes; mtc1 $f0 (2.0f) va antes de swc1 $f2,0x50($sp) y lwc1 y en el original, el compilador lo coloca tras ellos (instr 0x64-0x6C reordenadas)
- bs2mod 0x009CB760 SetAlpha__9Boss2TaskFf: nomatch - prologo (swc1 $f20 antes del por s2; mov.s antes de addiu s0,1), sll/addiu del indice T1, y cola: el original llena el delay de bne con lui $a0 (el mio pone nop, +4 B)
- bs2mod 0x009CE5C0 step__19CSwordFireParticlesFv: nomatch - 45 bytes; cvt.w.s via asm: asignacion de registros f0-f4 y orden de lwc1/mul/cvt distintos (el original convierte y,w,z a f0 temporal y x in situ)
- bs3mod 0x009CDFC0 CtrlPre__13TBoss3BombEyeFv: match (lang c++, bs3mod_f_009CDFC0.cpp)
