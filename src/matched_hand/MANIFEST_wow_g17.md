# groups_wow[17]
- nlObjPutCategory @ 0x001A8270 (main): nomatch - tras ajustar, 108 B pero la direccion se emite como (n+3)*16 en vez de ((n*4+0xC)*4) (sll2/addiu/sll2); con esa forma exacta no se rellena el delay slot del beqz (lui 0x3f80)
- nlObjPutPushFadeColor @ 0x001AABF0 (main): match (src/matched_hand/main_f_001AABF0.cpp, lang c)
- nlSetPalette @ 0x001AB240 (main): nomatch - 116 B vs 112 B; en la rama printf el compilador no roba `a1=a0` al delay slot del beql y lo duplica
- nlsndSetVoiceVolume @ 0x001AD110 (main): nomatch - 112 B, solo 2 palabras distintas: orden `a2=0` / `t0=0x10` (orig: a2 antes que t0); prototipo K&R de sceSifCallRpc
