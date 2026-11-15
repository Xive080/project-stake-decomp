# Manifest w2 g202
- match trnmod 0x009F08A0 trn_08_init__12TrainingTaskFv: OK con -lang c++ (trnmod_f_009F08A0.cpp)
- match bs2mod 0x009CB030 FallCheck__9Boss2TaskFv: OK con -lang c++; switch con cases en orden 0,1,2 y goto a etiquetas; flag con ternario (bs2mod_f_009CB030.cpp)
- nomatch aomod 0x009ED5F0 checkColli_setBranchNo__11Komono3TaskFv: 284 B vs 272 B; el orig carga `move a0,s0` en delay de beql/beqz y deja `addiu a1,sp,0x5c` en el delay del jal checkHit (mio al reves); layout switch/if probado, copia de struct 6 words ok con calc(&s,this)+copia campo a campo
- nomatch bs2mod 0x009D4440 StartPillarDynamics__FScScScScSc: 272 B igual, 58 bytes distintos; orden de ext b/lui de la tabla y `addiu t0,0x40` en delay del jal func_217C30 (metodo this=D_515F30) que mwcc sube antes del ori a1 (mismo problema conocido en otros nomatch)
