# w2 grupo 430
- nomatch gamemod 0x0097B0F0 printEquipMenu__13PauseMenuTaskFv: no intentada a fondo (funcion grande con 3 bloques de structs en pila; tiempo agotado en las otras tres).
- nomatch main 0x001E0770 putPlayerAsh__9FcvEffectFv: c++ con asm .word para vsqi/vlqd; mismo tamano pero 4 B mas; difiere: lwc1 t en $f1 en vez de $f0 (c.ole), registros s1/s2 de bucles (contador/offset invertidos en 2o bucle) y falta lui en delay slot del bnez del 2o bucle.
- nomatch main 0x00225000 putTarget__8IraiNoteFUiUi: mismo tamano (716 B), 99 B distintos; difiere orden de materializar args de put() (lui D_2C49F0 antes de 1.0f/this) y orden de swc1 f20 / addiu al inicio y paddub s0/s1.
- nomatch aomod 0x009E7110 indoorBoxCtrlPost__15KomonoRigidTaskFv: 728 B vs 720; bucle y registros ya iguales; mwcc duplica addiu $v0,n en el destino de cada bne de la cadena if(hit==1..3) (+4 B) y el resto se desplaza; tambien lw $t0 vs $v0 en 0x168.
