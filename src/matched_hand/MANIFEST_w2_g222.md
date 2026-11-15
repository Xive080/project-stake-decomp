# w2 g222
- main 0x001E9BF0 init__11FogCtrlTaskFv: match (requiere --lang c++ y --flags "-O4,p -sdatathreshold 0"; globales via cast de direccion fija para impedir hoist del lw) -> main_f_001E9BF0.cpp
- main 0x001FAA60 motDivOnce__12BodyMgrClassFP10MotObjTaskiiiii: nomatch - estructura y llamadas correctas (129 B distintos; mejor permutando sentencias 110 B); difiere el scheduling de d*50/60 / e*50/60 (mult/mfhi) y el reg del magic 0x88888889 ($t3 en orig, $t1 mio)
- main 0x00203880 getFreeTmpBuf__11PalMgrClassFs: nomatch - algoritmo y bucles identicos (92 B distintos); difiere asignacion de registros: orig deja n en $a1 (extension in situ) y f24 en $a2; mio pone n en $t3 y f24 en $a1
- optmod 0x0092CD50 CsOption_Loop__Fv: nomatch - solo 16 B distintos: en la llamada func_217C30 el orig emite lui/ori $a1 antes de addiu $a3,-10 / addiu $t0,0x40; mio los pone antes del ori
