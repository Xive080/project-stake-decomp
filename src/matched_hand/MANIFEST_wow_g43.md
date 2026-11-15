# groups_wow[43]
- nlObjPutModifyParam @ 0x001AACE0 (main): nomatch. Mismo tamano (320 B, con if-envolvente); 63 B distintos: orden de registros (orig s5=f1,s4=f2,s3=arg,s6=puntero; el mio s6=f1,s5=f2,s4=arg,s3=puntero) y orden addiu/addu en s2=s2+0xE0+*(s2+0xD8).
- nlObjPutLinkDummyExtStripData @ 0x001AA770 (main): nomatch. Mismo tamano (328 B); mwcc iza las constantes (-2, 7, 0x10000000, 0x14000004, -4) fuera del bucle interno y el original las rematerializa dentro; ademas el original recarga *(hdr+0xD8) tras el bucle.
