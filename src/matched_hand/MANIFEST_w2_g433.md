# w2 g433
- nomatch aomod 0x009FD1C0 st2Sc13Door__11Komono2TaskFv: prologo OK; asignacion de registros desplazada (orig usa $a1=gp_g,$a0=idx,$v1=tmp,$v0=const; mio $a2/$a1/$a0/$v1) y delay slot del beq sin rellenar; la bool de rangos float (b/nop) no se reproduce; sin igualar.
- nomatch aomod 0x009FDFF0 st3Door00__11Komono2TaskFv: no intentada (misma estructura/tamano que st2Sc13Door, bloqueada por el mismo desajuste de registros).
- nomatch bs2mod 0x009C84E0 LookAtTarget__9Boss2TaskFP7_BODYPT: no intentada, sin tiempo (728 B, float/VU).
- nomatch gamemod 0x00963EE0 St2_Sc11_05__12EnZombieTaskFv: no intentada, sin tiempo (728 B).
