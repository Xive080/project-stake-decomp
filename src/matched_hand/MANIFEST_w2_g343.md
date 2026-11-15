# Manifest w2 g343
- bs4mod 0x009CFDB0 GetHandMot__6TBoss4Fi: match (-lang c++; dos switch sobre campo 0x34, r sin inicializar en default) -> bs4mod_f_009CFDB0.cpp
- bs4mod 0x009CE9F0 DispJumonMahoujin__6TBoss4Fv: nomatch - el bool (flags & 0x20000) en el original se compila como 'addiu v0,1; movz v0,zero,v1; bnez' (no consigo reproducirlo: sltu/and+bnez) y la asignacion de registros float difiere (orig f1=b, f2=1.0 y n en f0); estructura, constantes, bucle de 8 y D_500F20 (lui+addiu) ya coinciden
- bs5mod 0x009C6F90 GetWaitPos__6TBoss5FP11tagNLpoint3: nomatch - orig mueve pos a s0 antes de cargar st en a1 (yo cargo en a0) y el switch 4,3,2,1,0 del original deja nop tras cada beq (mwcc me rellena el slot con addiu); salida temprana 'b epilogo' con lq ra en slot no reproducida
- gamemod 0x009354F0 entryEvent2_RAND__13EnemyMgrClassFPUi: nomatch - mwcc desenrolla el bucle de poner a 0 el buffer x2 en vez de x8 (orig 8 sb seguidos, umbral slti 9); resto del flujo parecido
