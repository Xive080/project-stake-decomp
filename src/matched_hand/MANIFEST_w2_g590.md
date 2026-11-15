# w2 g590
- nomatch bs5mod 0x009C4900 __ct__6TBoss5FP11ENEMY_TABLE (1564 B): `this` se vuelca a 0x5C($sp) (frame 0x60, 5 sq) y se recarga tras cada sentencia; con `char* volatile` el compilador la pone en 0x40($sp) con frame 0x50 y reserva distinto de s0/s1 (e/n), asi que prologo y todo el cuerpo desplazados; no se logra reproducir el slot en el tope del frame.
- nomatch gamemod 0x00945550 put__6CPrism (1572 B): funcion grande con 6 FPR salvados, bloques inline-asm VU (vsqi/vlqd vf28-31), division con break, ramas duplicadas con nops; no abordada dentro del presupuesto.
