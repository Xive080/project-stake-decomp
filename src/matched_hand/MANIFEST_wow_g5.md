# groups_wow[5] (flags de hand_check: -O4,p -sdatathreshold 8, lang c)
- match nlRand 001A7EE0: seed unsigned int en gp
- match nlObjPutWaitPutEnd 001AAE20
- match nlObjPutEndEntry 001A9460
- nomatch nlObjPutLoadModule 001AB020: orden/registros: orig usa v0 para el puntero (lui, sll, addiu, lw v0,(v0); lw a0; lw a1; lw v0,8(v0)); mio usa v1 y carga p[2] primero
- nomatch nlSpriteSetImaginaryScreenSize 001ADD10: orig tiene 1.0f en f0 (div f1=f0/f12, div f0=f0/f13); mio pone 1.0f en f1
- nomatch nlDofTexRGB16 001A5A10: forma igual pero mio duplica 'addiu v0,10' en el bloque destino (44 B vs 40 B)
