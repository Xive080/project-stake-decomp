# w2 g298
- main 0x001D7070 dym_loop2__12DynamicsTask: nomatch. Mejor intento (for + asm{.word} VU0, -lang c++): sin gp para PauseMgr (struct >= 0x40 B) queda a 5 palabras: en el original el lui $v0,%hi(pm) va en el delay slot del bnez del bucle y hay un nop de alineacion (cond a 16 B) antes del lw 0x78; con for-loop sale nop en el delay slot (lui+resto desplazados 1), con goto/label sale sin el nop de alineacion y con la rama b de 0xB8 en vez de 0xBC.
- main 0x001D71F0 dym_loop2_for_st3_elv_grass__12DynamicsTask: nomatch. Mismo bucle que dym_loop2 (i += 2); mismo bloqueo no resuelto (delay slot lui + nop de alineacion).
- main 0x001D7370 dym_loop2_for_st3_pole__12DynamicsTask: nomatch. Mismo bucle; no probado por depender del mismo bloqueo.
- main 0x001D74F0 dym_loop2_for_tr01_mato__12DynamicsTask: nomatch. Mismo bucle; no probado por depender del mismo bloqueo.
