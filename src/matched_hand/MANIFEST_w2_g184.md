# w2 g184 (optmod, 4 dtors de CConfiguration/CSightGraphic/CSightSpeed, mismo patron)
- optmod 0093C440 __dt__16CConfigurationP2Fv: nomatch. C++ con B{char pad[0x44]; X*ch[16]; X*m; int a[3]; int cnt; virtual ~B(){for(i<cnt) delete ch[i];}} y C:B{virtual ~C() throw(){delete m;}} da 256 B (mismo tamano, marco $fp/0x80 y bloque unexpected via throw() correctos), 51 bytes distintos: solo reparto de registros (orig this=s3,flag=s2,ptr=s1,i=s0; mio this=s1,flag=s0,i=s2,ptr=s3) y la posicion del bloque terminate/epilogo. ~14 variantes del bucle sin cambio.
- optmod 0093C540 __dt__14CConfigurationFv: nomatch. Mismo patron/diferencia (solo cambia la direccion del vtable).
- optmod 0093C640 __dt__13CSightGraphicFv: nomatch. Mismo patron/diferencia.
- optmod 0093C740 __dt__11CSightSpeedFv: nomatch. Mismo patron/diferencia.
