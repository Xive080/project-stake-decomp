# MANIFEST w2 g160 (12 funciones, 0 match)

- nomatch gamemod 0097AB90 pauseCancel__13PauseMenuTaskFP13PauseMenuTask: queda a 12 bytes; el unico desajuste es el orden de carga de args en `jal func_217C30` (orig deja `addiu t0,zero,0x40` en el delay slot tras a1/a2/a3; mine lo sube antes del `ori a1`). Tipos de param y pragmas no lo cambian.
- nomatch gamemod 0097C690 pauseKeyControl_Equip__13PauseMenuTaskFPi: regs y flujo correctos, pero orig rellena el delay slot del `beqz` con `addiu v0,zero,1` (return 1) y pone `lq ra` en el slot del `b`; mine pone v0=1 en el slot del `b` (216 B vs 220 B).
- nomatch main 001A3C90 __ct__11SystemTask2Fv: `this` en pila se reproduce con `char * volatile self` (identico hasta 0x40); falta el `lui v0` en el delay slot del primer `beqz` (orig lo hoistea) y el orden `lw v1 D+8 / lw v0 self` del final.
- nomatch main 001CC070 entryExec_STAT_01__15CamPathMgrClass: con `#pragma peephole off`, `volatile int` en el tercer global y `return 1` queda a 6 bytes: orig `sw zero,hADX; b; addiu s0,1(slot)` vs mine `addiu s0,1; b; sw(slot)`.
- nomatch main 001D8DA0 initTaruEki__9FcvEffectFv: lazo y regs ok; falla el hoist de `addiu a1,s0,0x2149` solo al delay slot del bnez (mine lo duplica al principio del cuerpo) y la copia de 3 floats desde D_0026A458 (orig lui+addiu+3 lwc1+3 swc1; mine usa `lui $at` por campo).
- nomatch main 001D8E80 initSt3TaruEki__9FcvEffectFv: igual que initTaruEki (tabla D_002C1210, vec D_0026A468).
- nomatch main 001DAF60 initDonjonSmokeB__9FcvEffectFv: misma causa (a1 duplicado en cuerpo del lazo, y `sw v0,0x28(a0)` antes de `addiu a1,0xDD`; copia de vec con lui+addiu).
- nomatch main 001DB040 initDonjonSmokeC__9FcvEffectFv: igual que SmokeB (D_0026A5B8, 0x44160000).
- nomatch main 001E1EF0 entryExec_ReadEndWait__13EnVtxMgrClassFP11DATAENT_REQ: con `#pragma peephole off` queda a 8 bytes: orig `lw s0,8(a1)` antes de `lw a0,g_h` y `move s2,a1` despues; mine carga `lw s0,8(s2)` al final.
- nomatch main 001F3210 chgInit__16MainModeMgrClassFv: 224 B vs 220 B, unica diferencia: orig hoistea `addiu a0,zero,8` (nlSetFontSize) al delay slot del `beqz` y mine deja `nop`.
- nomatch main 001F3E10 __ct__9McchkTaskFv: `this` en pila con `volatile self` da la estructura; orig hoistea todas las direcciones constantes (D_002C7B00, D_0026E580...) al principio; mine las genera en uso (236 B vs 220 B).
- nomatch main 00200490 checkColli__6CChainFffff: 220 B, a 9 bytes: orig `add.s f1,f24,f0` (p[1]) y `swc1 f1,4(s0)` despues del `mul f0,f22,f21`; mine guarda antes y reutiliza f0.

Hallazgos utiles: (1) `#pragma peephole off` es necesario en la familia CamPathMgr/EnVtxMgr (rellena delay slots como el orig). (2) globales con direccion en registro `lui+addiu` y offset en la instruccion: `*(int*)((char*)SYM + 8)` con SYM `extern int[]`. (3) `this` en pila: usar `char * volatile self`. (4) `volatile` en el global del 3er arg (dC) reordena las cargas como el orig.
