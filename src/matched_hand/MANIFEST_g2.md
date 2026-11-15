# Grupo 2 (build/workitems.json) - resultados a mano

- match   bs2mod 009C7E80 DownDifficulty__9Boss2Task: `*(int*)(a0+8444) -= *(short*)(a0+8450)` en una sola sentencia (el orden lh/lw sale asi). bs2mod_f_009C7E80.cpp
- match   bs2mod 009C9E60 SeqCmdPush__9Boss2Task: direccion como `(t0<<2) + (int)a0` (addu con operandos invertidos respecto al casi-acierto). bs2mod_f_009C9E60.cpp
- match   bs3mod 009C4EC0 InitBS3Difficulty__Fv: `(t0*3)<<3` (da addu v1,v0) y g_gp_8F88/8F8A como array short[2] (alias; evita que el lh se adelante). bs3mod_f_009C4EC0.cpp
- match   bs3mod 009C7EB0 DecBS3Difficulty__9Boss3Task: g_00500DFC declarado como array (para lui $at, no gp) y 8F88/8F8A como short[2]. bs3mod_f_009C7EB0.cpp
- nomatch bs3mod 009C6B50 ExecCmd__9Boss3Task: el original usa `b test` con el lw inicial en el delay slot, `beq/nop/b/nop/sw` para `if (v==1)`, y constantes 1 y -1 sin izar en v1. Con -O4,p el compilador rota el bucle (bne de salida en el preheader, -1 izado); con -O1/-O2,p aparece el `b test` pero cambian registros y el if. Probados ~25 variantes (while, do/while, goto, for(;;), switch, if/else vacio, c y c++, O0-O4) sin byte-match.
