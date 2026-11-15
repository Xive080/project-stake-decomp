# Manifest w2 g441
- nomatch gamemod 0x0096A4F0 AttackPlayer_Acl_Throw__12EnZombieTask: mejor intento 752B vs 756B; difiere el layout del triple salto inicial (orig: beq 1 / beqz 0 / b epilogo con lq $ra en delay; mio: bnez al epilogo) y el orden de locales en pila (AttackPosSet arg en sp+0x50, tmp en sp+0x7C)
- nomatch bs2mod 0x009CD020 __ct__14TBoss2xTameEff: ctor con base virtual (this+0x2C); el orig guarda this en 0x7C($sp) (frame 0x80) y mantiene el parametro __in_chrg vivo en $s4; no se logra reproducir el spill (mio frame 0x70)
- nomatch bs6mod 0x009D0D70 __ct__13TBoss6XShadow: mismo patron de spill de this en 0x7C($sp) que TBoss2xTameEff; no intentado a fondo
- nomatch gamemod 0x0093DB60 EnEtcThrowObj1Init__13EnEtcThrowObj: casi (772B vs 760B); difiere el reparto $f20/$f21 (orig k=gF en $f21, g en $f20; mul f1*f0 con seleccion en $f0), orden de sw/addiu antes de func_1AFC00 y delay slots en el if(p) de func_1C6CC0
