# groups_wow[25]
- nlLocate @ 0x001ABBE0 (main): libreria - (int)float sale como cvt.w.s+mfc1 inline; mwcc 2.4 -O4,p emite llamada a conversion (jal); probablemente no-mwcc.
- nlDmaSendToMFifo @ 0x001A54B0 (main): nomatch - estructura casi igual (accesos 0x1000Dxxx, bnel con addu en delay); difiere el registro de need (orig $a1, h en $v1) y el addu no entra en el delay slot.
- nlObjPutBeginEntry @ 0x001A86B0 (main): nomatch - bucle desenrollado a mano casi igual; unica diferencia: orig coloca addiu $a0,$a0,8 entre sw 0x83c y sw 0x838 (mio una instr antes).
- nlInitMatrix @ 0x001A4660 (main): nomatch - orig mueve $s0=$a1 antes del primer lui; copia de 4 floats con lwc1/swc1 via base en $v1/$v0 (mwcc genera lq/sq o lui $at por campo); lhu de 0x304B2C via lui $at.
