# w2 grupo 414 - resultados

- bs3mod 009CDCD0 CtrlPre_Bound__13TBoss3BombEyeFv: nomatch - misma longitud (644 B) con locales en struct a 0x80/0x8C y vectores de 16 B; difiere solo la asignacion de registros s0-s5 (orig: b.x/b.y/b.z=s0/s1/s2, a.y=s5, a.z=s3, this=s4) y el orden de las instrucciones de arranque; el cuerpo es equivalente
- gamemod 00975D90 adver_people_Job__7NpcTask: nomatch - switch de 3 casos con asm .word vsqi/vlqd; estructura correcta, difiere el relleno de delay slots (orig hoistea `move $a1,$s0` en los beq del despacho y `lui` en el beqz del upcast this+0x30) y el orden de guardado de $f20-$f23 / move $s0
- main 001D7BA0 knight_loop__12DynamicsTaskFv: nomatch - 644 B iguales, 26 bytes distintos: en los 4 `if (x==K) PutPolyMat(K+1)` el orig pone `ori $a0` en el delay slot del bne y `nop` tras el jal (yo al reves), y el bucle usa $a3 en vez de $v0 para cargar cnt (slt $v0,$s0,$a3)
- optmod 00932F00 setPanelsInst2__5CMenuFiPCsi: nomatch - cuerpo equivalente (new+ctor CCsoptCompositeScr, vcall +0x20, cadena mode==0/4/otro); difieren la asignacion de registros (orig n=$s7 p=$s6 idx=$s4 i=$s5 this=$s3) y faltan 2 nop tras los jal del ctor (636 B vs 644 B)
