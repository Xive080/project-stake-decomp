# Manifest w2 grupo 424
- Disp__10PeopleTaskFv @ 0x00205AB0 (main): nomatch - estructura y frame OK (692 B); falla el idioma `li v1,1; movz v1,zero,a0; bnez v1` para `!(gflags&4)` (mwcc genera sltu/beqz o ramas) y el orden de saltos/delay slot del primer if (c<2 && c==1).
- CtrlPre__15TBoss2TransformFv @ 0x009D21F0 (bs2mod): nomatch - 692/696 B iguales de tamano, quedan ~36 B de diferencia: `addu v1,v1,a1` vs `addu v1,a1,v1` en idx*208+g, orden `sb 2,g1`/`lw g2` en delay slot, orden de `move a0`/`addiu a1` antes de CalcAlpha, `add.s f0,f1,f0` conmutado, orden de s1/s2 en el segundo bucle y `addiu a3,1` vs `move a2,zero` en la ultima llamada.
- CtrlPut__6TBoss5Fv @ 0x009C5240 (bs5mod): nomatch - no intentado a fondo por presupuesto (muchos `this?this+0x30:0` y patron movz/bnez).
- CharInit__9Boss6TaskFv @ 0x009C6A00 (bs6mod): nomatch - no intentado a fondo por presupuesto (new inline con __ct__ de Boss6XWingTask/XShadow, switch por tipo).
