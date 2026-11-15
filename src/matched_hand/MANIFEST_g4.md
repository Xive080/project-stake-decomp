# Grupo 4 (build/workitems.json)
- bs4mod 009CE430 RaiseGareki__6TBoss4Fi: nomatch. Con struct de 28 bytes (g[a1].v=0x420C0000; .st=2; idx) sale lui $a3 y addu $a2 correctos, pero el scheduler pone addiu 2 antes del sw (orden v,st,idx) o deja sb st en el delay slot (orden v,idx,st); el original: lui,sw,addiu,sb st,jr,sb idx(delay). ~1100 variantes de tipos/orden probadas.
- bs4mod 009CE460 RaiseGareki2__6TBoss4Fi: nomatch. Mismo patron que 009CE430 (const 0x41F00000, st=3).
- bs4mod 009CE490 RaiseGareki3__6TBoss4Fi: nomatch. Mismo patron que 009CE430 (st=3).
- bs4mod 009CE4C0 FallGareki__6TBoss4Fi: match (bs4mod_f_009CE4C0.cpp). Clave: struct con array g[] de 28 bytes en 8496, st en +12, orden st=0 luego x=0.
- bs5mod 009C7C70 DownDifficulty__6TBoss5Fv: match (bs5mod_f_009C7C70.cpp). Clave: `a0->d -= a0->dec;` (compuesto) con struct, en vez de t1=..; t1-t0.
