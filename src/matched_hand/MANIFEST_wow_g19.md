# groups_wow[19]
- nlDofSetTextureDirect @ 0x001A5A60 (main): nomatch. Frame, stores and offsets coincide; only the instruction scheduling differs (orig loads garr[a&1] first, then A,C,B,E,D before any store).
- nlObjPutPopFadeColor @ 0x001AAC60 (main): nomatch. Orig keeps the destination address (lui+addiu) in a register from the start; mine emits lui $at per store.
- nlCharacterPost @ 0x001AB830 (main): nomatch. Orig builds the 64-bit tag without folding (lui, ori, dsll32, ori 0x8000, or); mine folds it, and the pointer load is scheduled differently.
- nlPrintf @ 0x001ABCC0 (main): nomatch. Prologue matches; orig's va_start is not folded (slti on a constant counter + subu from sp+0x60), mine folds it.
