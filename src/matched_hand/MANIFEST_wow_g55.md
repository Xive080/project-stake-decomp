# WOW grupo 55
- nlObjPutSendOskMat @ 0x001FFC70 (main): nomatch - usa instrucciones VU0 macro (vsqi/vlqd sobre vf28-31, vi13) y bucle de espera DMA; no expresable en C sin inline asm de COP2. No intentado.
- nlPrtclPutEntry @ 0x001A8B80 (main): nomatch - tras ajustar frame (0xC0), gp-relativos y s1, la ultima diferencia es el orden de lw/regs al inicio: orig carga cnt->v0, max->a1 y deja nop en el delay slot, luego lw base a1 / sll a2,v0,8 / addiu v0,1 / sw; mi version carga cnt->v1, max->v0 e hoistea addiu en el delay slot; bucle de copia usa a3 y t0 (no a2/a3); 241 bytes distintos.
