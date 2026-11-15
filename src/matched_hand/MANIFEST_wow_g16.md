# WOW grupo 16
- main 001A8200 nlObjPut: match (main_f_001A8200.cpp, -lang c). Indice ((idx*4+12)*4)+0x11C con char* cast.
- main 002152D0 mmm_mat_ovlap_tex__FP19tagNL_PF_GloblParamiPv: match (main_f_002152D0.cpp, -lang c). v/256 con int con signo, funcion void.
- main 001A90D0 nlObjPutSetAlphaForce_i: nomatch - el original usa cvt.w.s inline para (int)(128.0f*f); mwcc en C llama helper fptosi (frame 0x80 vs 0x40, s-regs guardados). Requeriria asm .word.
- main 001AD040 nlsndSetMasterVolume: nomatch - 4 palabras: orden de calculo de argumentos; original: lui/addiu a3=&D_308500, ori a1, lui/addiu a0=&D_3084B0, paddub a2, li t0; mio: ori a1, a0 antes de a3, li t0 antes de paddub a2 (mejor variante: externs int[] / char[] sin tamano y prototipo con int*/char*).
