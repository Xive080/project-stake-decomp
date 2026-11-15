# Manifest w2 g247
- gamemod 0x0097F8B0 InitVertexInfo__18CWaterSurfaceModelFv: nomatch - mismo tamano (312 B) con -lang c++ + #pragma opt_loop_invariants off; difieren: regs del bucle de conteo (orig p=$a1,j=$a2, mio p=$a2,j=$a3), el lw cnt va despues del calculo de indices en el orig, la llamada indirecta usa $t9 (lw t9,0x38(s0); lw t9,8(t9); jalr t9) y yo $v0, y en el 2o bucle orden lui/addiu de a1/a2 (opmp_*)
- hntmod 0x009C4A20 putbook__8HuntNoteFi: nomatch - casi (312 B iguales, 28 B distintos): en la 2a llamada a put el orden de args es a2,a0,a1 en el original (move a0 antes, addiu a1=this+0x5A0 en delay slot) y yo obtengo a2,a1,a0; y en la tabla D_9CCF60[i] el sll $v1,$s1,2 va antes del addiu del %lo de la tabla
- main 0x001E8F40 putMate__7CFcvTRSFf: match (-lang c++)
- main 0x001E9080 putMateCam__7CFcvTRSFf: match (-lang c++)
