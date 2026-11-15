# w2 g554 (indoorBoxCtrl Komono/KomonoTrn RigidTask; ambas funciones tienen bytes identicos)
- nomatch aomod 0x009E6C20 indoorBoxCtrl__15KomonoRigidTaskFv (1256 B): casi igual con -lang c++ (mismo tamano 1256 B, ~150 B distintos). Difieren solo la asignacion de registros (this en $s5 en vez de $s4, &A[2] en $s0 en vez de $s5, y b1/b2/c1/c2 desplazados una posicion) y un nop extra tras el jal close() del primer bucle (orig: jal; nop; nop; addiu).
- nomatch main 0x0021EA00 indoorBoxCtrl__18KomonoTrnRigidTaskFv (1256 B): mismo codigo y mismo estado que la anterior.
