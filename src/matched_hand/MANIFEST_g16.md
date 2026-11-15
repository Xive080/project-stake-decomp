# Grupo 16 (build/workitems.json)
- main 00215250 mmm_mat_ovlap_beta__FP19tagNL_PF_GloblParamiPv: nomatch. Solo difiere el scheduling: el objetivo emite `ori $v1,$v1,0xffff` (constante 0xFFF7FFFF) antes de `and $a2,$a3,$a2`; mwcc lo coloca despues del primer `sw`. Probadas ~25 variantes (orden, tipos, struct, c/c++, constante en variable) y 650 iteraciones del permuter.
- main 00216370 eSTOP__16ScrBlurCtrlClassFPUi: nomatch. Objetivo `sw $zero,0($a0)` / `jr` / `addiu $v0,$a1,8` (addiu en el delay slot); mwcc siempre pone el sw en el delay slot. Con a1 `long` si sale sw primero pero con `daddiu`. ~25 variantes + 538 iteraciones del permuter.
- main 00216AB0 SprPut__FP7SPR_ARG: match (main_f_00216AB0.cpp, verificado -lang c y c++). Clave: indexar con `char *p = g_004A2238_char + t0 * 80` y `int *a0`.
- main 00216B10 SprPutF__FP7SPR_ARG: match (main_f_00216B10.cpp, verificado -lang c y c++).
- main 00216B70 SprPutCE__FP7SPR_ARGi: match (main_f_00216B70.cpp, verificado -lang c y c++).
