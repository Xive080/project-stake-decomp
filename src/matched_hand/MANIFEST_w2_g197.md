# Manifest w2 g197 (gamemod)
- new_ItemGetEffTask__Fi11tagNLpoint3 @ 0x009330D0: nomatch - mismo tamano (268 B); solo 3 pares de instrucciones intercambiados: li $a0,size vs mov $t0,$s2 (rama 1), y mov arg/addiu $a2,$sp,0x40 antes de jal ctor (2 veces)
- new_HitmarkTask__Fi11tagNLpoint3 @ 0x009331E0: nomatch - mismo patron de diferencia que 0x009330D0 (size 0x74)
- new_LifeUpTubuTask__Fi11tagNLpoint3 @ 0x009332F0: nomatch - mismo patron (size 0x58)
- new_LifeUpPikaanTask__F11tagNLpoint3i @ 0x00933400: nomatch - mismo patron (size 0x80, args ctor point3,int)
Mejor borrador: struct P p=*pp; ramas con new via func_1A4100 duplicando `{ struct P* q=&p; if(t) ct(t,i,q); }` (q fuera del if da el tamano correcto).
