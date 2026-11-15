# w2 grupo 405
- orgmod 00A107F0 __ct__6McTaskFSc: nomatch - el original guarda `this` en 0x3C($sp) (frame 0x40) y lo recarga en cada acceso, y no hace hoist de constantes en el bucle; ni plain ni `T* volatile` reproducen esa forma (frame 0x30, hoist de D_00A12690).
- orgmod 00A10FF0 disp__11TDispSilverFv: nomatch - mismo tamano (612 B), estructura correcta (4 sprites Spr de 0x50 B), pero difiere el orden de carga de inmediatos/registros: orig usa t0=0xBC2,a3=320.0,a2=400.0,a0=1.0,v1=-1,a1=z y delay slot con lui $at tras el bnez inicial; mio usa a2=0xBC2,a1=320.0, etc.
- aomod 009F3570 SetKomHaichiTbl3__FP11ENEMY_TABLEPC18_KOMONO_HAICHI_TBLiPii: nomatch - no abordada a fondo (11 regs guardados, param count spilled en 0xAC($sp), tipos ENEMY_TABLE/KOMONO_HAICHI_TBL sin reconstruir, ctor KomonoTask inline).
- bs6mod 009CE1A0 CalcAppearPoint__13TBoss6XBulletFv: nomatch - no abordada por presupuesto.
