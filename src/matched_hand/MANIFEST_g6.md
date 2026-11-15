# Grupo 6 - resultados (mw 2.4-001213, -O4,p)

- bs6mod 009C7D80 (DecBS6Difficulty__9Boss6TaskFiii): match -> bs6mod_f_009C7D80.cpp. Las dos shorts gp 8FD0/8FD2 como array de 2 evitan que el scheduler entrelace los lh/sh.
- bs6mod 009CDB60 (CtrlPost__10TBoss6XBatFv): nomatch. Los tres if (0/4/5) salen como rango (sltiu) o como beq con delay slots sin rellenar (76 bytes vs 68); no se consigue el beqz/beq con addiu en el delay slot. Probados &&, ||, goto, switch, early return, c y c++.
- bs6mod 009D2030 (CtrlPost__9TBS6XMoonFv): match -> bs6mod_f_009D2030.cpp (el casi-acierto _r ya era correcto).
- gamemod 0092C270 (Shoot_Hit_MoveBox__13ColliCtrlTaskFP9EnemyTask): nomatch. Con -lang c++ y llamada c_0092C2D0(a0,a1,off,idx) coincide todo salvo que en el original el 2.o `lui` (base 9BC804) va antes del `lw t0,12(a1)`; el scheduler pone el lw antes. En -lang c genera tail call `j` en vez de jal.
- gamemod 0092C7F0 (Vector_Hit_MoveBox__FP9EnemyTask): nomatch. Mismo problema que 0092C270 (orden lui/lw), con -lang c++ y c_0092C8A0(a0,off,idx,t1).
