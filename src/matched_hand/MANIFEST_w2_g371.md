# w2 g371
- main 0x001CAF40 traceCamPath (516 B): nomatch - no intentado a fondo (grande, VU/MMI)
- shpmod 0x009CCC60 __ct__15OriginalMotTask (516 B): nomatch - this se vuelca en 0x7C($sp) y se recarga en cada uso (frame 0x80, ra en 0x60); mi C++ con `Obj* volatile` da frame 0x70 y 568 B vs 516 B; falta replicar el frame/asignacion de s0-s5
- aomod 0x009F2480 init__10KusariTask (520 B): nomatch - no intentado a fondo (frame 0x450)
- bs4mod 0x009C6E90 CtrlPre_bunshin_battle2__6TBoss4 (520 B): nomatch - no intentado a fondo (jump table jtbl_009DA690, switch 0x16C..0x17E)
