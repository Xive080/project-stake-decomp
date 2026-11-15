# Grupo 9 - byte-match a mano (mwcps2-2.4-001213, -O4,p, verificado como C y como C++, relocaciones enmascaradas)
- match gamemod 0097C2B0 pauseConfigGun1Chg__13PauseMenuTaskFP13PauseMenuTask -> gamemod_f_0097C2B0.cpp (indice t0*12 en vez de t0+(t0<<1)<<2; puntero signed char con (0<(unsigned)*p)^1)
- match main 001C9810 chgCafsIdx__10CameraTaskFii -> main_f_001C9810.cpp (g[a1*576] = a2; el original suma (a1<<3)+a1 en ese orden de operandos)
- match main 001C9CA0 entryEvent__22CameraMgrInternalClassFPUis -> main_f_001C9CA0.cpp (clave: ((t<<3)+a0), el casi-acierto tenia el orden de operandos de addu invertido)
- match main 001C9D00 chgToDirMode__22CameraMgrInternalClassFPUi -> main_f_001C9D00.cpp (clave: p = t0*208; *(char*)(p + t1 + 210), la suma con el puntero gp en segundo lugar)
- nomatch main 001CAC40 setCafsIdx__22CameraMgrInternalClassFi -> en C mwcc emite tail call (j) en vez de jal; en C++ la llamada sale bien (jal + sq/lq + sb en delay slot) y todo coincide salvo que el scheduler pone el 'addu $v1,$v0,$a0' ANTES del 'sq $ra,0($sp)' (el original lo tiene despues). Probadas ~15 variantes (struct, orden de operandos, int/void, argumentos de la llamada); sin resolver.
