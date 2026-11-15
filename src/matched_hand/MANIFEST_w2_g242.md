# w2 grupo 242
- bs4mod 009CAE60 CheckDamage__6TBoss4Fv: nomatch - estructura correcta (globals gp-relativos definidos en el mismo fichero, loop unsigned); difieren asignacion de s2/s3 (puntero vs valor), el flag test usa $a1 (mio $a0 con move s4 antes) y falta el sll en el delay slot del blez (obj 316 B vs 308 B)
- bs4mod 009CE2F0 PutGareki__6TBoss4Fv: nomatch - casi (23 bytes): vsqi/vlqd como asm .word, do-while, struct 0x20; difiere el lui de D_009D4330 hoisteado antes de sq s0 en el prologo y el delay slot del bne (mio lwc1 $f0 en el slot, orig nop + lwc1 tras el join)
- bs5mod 009C8CE0 CheckDamage__6TBoss5Fv: nomatch - mismo codigo que TBoss4::CheckDamage (offset 0x1F5E), mismas diferencias
- bs6mod 009D1640 __ct__16TBoss6AfterImageFP4ANPO: nomatch - ctor con base virtual; orig spillea this en 0x3C($sp) y lo recarga en cada acceso, marco 0x40, guarda s1 (flag short en $a1) sin usarlo; mi version (296 B vs 308 B) no reproduce ese spill
