# groups_wow[33]
- main 0x001AAF20 nlObjPutLoadModuleI: nomatch. Mejor borrador 14 B distintos: (a) la entrada de bucle pone blez antes del mov s1 (orig: chunk=0x800 en el delay slot del blez), (b) orig hace sw p[3] y luego addiu a0,1 en el delay slot de jal; mio al reves.
- main 0x001ABAE0 nlPuts: nomatch. Mejor 48 B distintos (tamano 252 igual): orig carga c en $a2 (lb a2) y usa $v0 para constantes (0x20 hoisted), mio usa lb $v0; orden de instrucciones del primer if distinto.
