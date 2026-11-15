# Manifest w2 g601
- hntmod 0x009C8910 loop__12HuntFileTaskFv (1776 B): nomatch - no intentado a fondo; funcion grande (3 structs 0x50 B en pila + 12 llamadas calcLinePos), fuera de presupuesto.
- aomod 0x009E9400 ctrl__17KomonoTumiageTaskFv (1796 B): nomatch - -lang c++ con asm{.word} para vsqi/vlqd; prologo y flujo de los 4 bucles coinciden, pero quedan 913 bytes distintos: asignacion de registros (this en $s5 en vez de $s4; contador/puntero del bucle 2 intercambiados $a0/$a1; $f0/$f1 de la constante 8.0f) y 16 B de mas.
