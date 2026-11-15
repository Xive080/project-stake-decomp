# w2 grupo 362
- gamemod 0x00950910 CheckHitParts__FP9EnemyTask: nomatch - mwcc original no guarda nada en s-regs salvo s0/s1 y mantiene t0 viva a traves de PartsChangeChk; mi C usa 3 callee-saved mas (frame 0x70 vs 0x30), idioma movz (x&m)?1:0 sin reproducir.
- hntmod 0x009C53D0 __ct__12HuntFileTaskFv: nomatch - esqueleto C++ con base virtual (V en +0x3A50, HuntNote[5] en +0x24, int[5] en +0x3878) casi igual; difiere frame 0x50 vs 0x40, flag a1 guardado en s2 y orden/planificacion de stores.
- hntmod 0x009CA010 __ct__10HFMojiUchiFi: nomatch - no intentado a fondo (switch por lb de 0x502905, copias de arrays 0x3F/0x23 palabras, break 0).
- main 0x001DDB00 initBoss5HensinMahoujin__9FcvEffectFv: nomatch - estructura y tamano casi iguales (504 vs 500 B); difiere la asignacion de registros salvados (orig s0=i,s1=offset,s2=this,s3=a; mio this=s1), el calculo (i+30)*240 antes de cargar this->0x54 y el copiado de 3 floats via puntero.
