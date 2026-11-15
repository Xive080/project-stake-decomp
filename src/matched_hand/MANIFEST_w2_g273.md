# w2 g273
- nomatch shpmod 0x009CDA40 disp__18TOrgRequestDispReqFv: mismo tamano (344 B) con switch(type){case 10,5,3,0}; difiere la cadena de comparaciones (orig: beq 10,5,3 y beqz 0 en ese orden; mwcc la emite ascendente 0,3,5,10 con beqz primero) y el orden de los sw finales (-1 / 0x94 / 0x9c)
- nomatch aomod 0x00A00920 st3obFlame__11Komono2TaskFv: 348 B nunca alcanzado (mejor 348 B pero 42 B distintos): difiere la asignacion de registros s (orig i=s0,P=s1,ptr=s2,this=s3; mio this=s0,i=s2,ptr=s3) y el addu del indice*208 (orig v1+a1, mio a1+v1)
- nomatch bs3mod 0x009CF290 CalcBeamP1_T1__11TBoss3LaserFv: 352 B vs 348 B; difiere orden de carga/constantes de f20 (orig 40.0, 0.8, 1.0 en f3/f2/f4) y reg de floats del if flag (15.0/-15.0)
- nomatch bs6mod 0x009CA2C0 BodyAlphaControl__9Boss6TaskFv: 360 B vs 348 B; movz de bool logrado con (flags&m)?1:0 pero la asignacion de registros float (tgt=f2,cur=f1,rate=f3,1.0=f4) y la carga de cur tras el if no coinciden
