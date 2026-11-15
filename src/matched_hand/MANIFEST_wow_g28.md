# groups_wow[28]
- match main 0x001A4CE0 nlMatrixMode (188 B) - lang c; src/matched_hand/main_f_001A4CE0.cpp
- nomatch main 0x001A5180 nlRotateV (188 B) - solo difiere el scheduling: orig pone `addiu a2,sp,0x40` justo antes del jal (tras los move s1/s0) y `addiu a0,sp,0x40` en el delay slot del jal a nlRotateAxeSC; mi build las sube al principio
- nomatch main 0x001B1760 nlGraphSetDTHE (188 B) - mwcc pliega las constantes de 64 bits ((hi<<32)|lo) en lui/ori/dsll; el original las construye en runtime (lui+ori, dsll32, lui+ori, or); no encontre como evitar el plegado (posible bitfield/GIF tag)
- nomatch main 0x001AAE60 nlObjCopy (192 B) - estructura igual salvo asignacion de registros: orig s2=dst,s1=src; mi build s1=dst,s2=src, y difiere el slot tras `beqz flags` (orig `paddub v1,s0`)
