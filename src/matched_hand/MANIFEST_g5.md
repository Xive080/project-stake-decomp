# Grupo 5 - byte-match a mano (mwcps2-2.4-001213, -O4,p, compilado como C++ y como C)
- match bs5mod 009CA3F0 SeqCmdInit__6TBoss5FPPs -> bs5mod_f_009CA3F0.cpp (struct TBoss5 con campos tipados; asignaciones directas)
- match bs5mod 009CA460 SeqCmdSetTable__6TBoss5Fs -> bs5mod_f_009CA460.cpp
- match bs5mod 009CA4A0 SeqCmdPush__6TBoss5Fv -> bs5mod_f_009CA4A0.cpp (stk[sp++] = pc; w[sp] = -1)
- match bs6mod 009C4EE0 InitBS6Difficulty__Fv -> bs6mod_f_009C4EE0.cpp (clave: las dos shorts gp son miembros de una misma struct {a,b}; con globales sueltas el scheduler reordena el lh; tabla como array de struct de 24 bytes)
- match bs6mod 009C69B0 ExecCmd__9Boss6TaskFv -> bs6mod_f_009C69B0.cpp (clave: switch(v){case 1:...} da el beq/b vacio; las constantes no hoisteadas exigen `#pragma opt_loop_invariants off` - la fuente original quiza no lo usaba, no encontre variante sin pragma)
