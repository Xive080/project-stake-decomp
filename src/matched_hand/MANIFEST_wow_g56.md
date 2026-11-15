# groups_wow[56]
- nlPrimPutSprite @ 0x001C67F0 (main): nomatch. Mismatch at scheduling: with asm{cvt.w.s}/asm{mfc1} the compiler hoists all cvt after the muls (orig interleaves mul/cvt/mfc1 per value, uses lwc1 gp offsets in a different order), s1/s2 register assignment differs, and the DMA poll compiles to lui v1/ori hoisted instead of lui $at + lw -0x3000($at). Size matches (508 B).
