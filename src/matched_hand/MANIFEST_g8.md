# Grupo 8 (gamemod) - resultados a mano

- gamemod 0096CC60 StageClearInit__Fv: nomatch. `g=6; GameLoop();` en C++ da el mismo codigo salvo el orden: el original emite `sq $ra` antes de `addiu $v0,6`; mwcc lo pone despues (en C ademas hace tail call `j`). Probados tipos de la global, volatile, struct, return, pragmas de scheduling.
- gamemod 0096D090 ChgGameOver__Fi: match (`f &= -3; s = a0; c = 15;`, con `&=` sobre el global, no con temporal) -> gamemod_f_0096D090.cpp
- gamemod 0096D240 GameMission__Fv: match (-lang c; el casi-acierto _r ya valia, `slti $at` sale de la forma `!((t2<3)==0)`) -> gamemod_f_0096D240.cpp
- gamemod 0096EF10 FirstSetMapFlag__Fv: match; el orden de stores (9060, 9058, 9064) solo sale si 9060/9064 son campos de un struct pequeno de sdata -> gamemod_f_0096EF10.cpp
- gamemod 0097B0C0 pauseRetryRetry__13PauseMenuTaskFP13PauseMenuTask: nomatch. Mismo problema que 0096CC60 (sq $ra va antes del li); mwcc lo reordena; con o sin arg pasado.
