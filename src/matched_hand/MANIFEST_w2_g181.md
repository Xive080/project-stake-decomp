# Grupo 181 (w2)
- nomatch main 001EE4B0 adjustVal_cz__11GunMgrClassFP4_gun: estructura casi igual (x/y no inicializados fuera de dev==3||2; globals 0x500F14/0x502924/0x502926 por lui $at); difiere el orden de beq 3/beq 2 (mwcc fusiona en sltiu o invierte con switch), lui $at hoisteado al delay slot, y el rango usa $v1 en vez de $at (+nop en delay slots); 260-276 B vs 256 B
- nomatch optmod 0093B720 __dt__8CDefaultFv: dtor con frame $fp 0x80 y EH (jal 1C7140 sobre fp+0x60 inalcanzable); con -lang c++ -Cpp_exceptions on el cuerpo sale casi igual (216-232 B) pero sin el frame $fp/EH ni el 'b' de cola; misma plantilla nomatch que 0092C610
- nomatch optmod 0093BA40 __dt__11CMemoryCardFv: igual que 0093B720 (solo cambia la vtable D_2C7F60)
- nomatch optmod 0093BB40 __dt__20CGconConfigurationP2Fv: igual que 0093B720 (solo cambia la vtable D_2C7FB0)
