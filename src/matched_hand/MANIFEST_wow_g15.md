# groups_wow[15]
- 001AAAB0 nlObjPutGetFadeColor: match (lang c)
- 001AD180 nlsndSetBankVolume: nomatch - delay slot del bnez: orig rellena con lui $at, mio nop; orden de args (a3 antes que a0) distinto; 96 vs 92 B
- 001C7880 nlaInitOrgGameCredit__Fii: nomatch (c++) - mismo tamano 104 pero v en $v1 en orig / $v0 mio, y delay slot del bgez con lui $at
- 001A45F0 nlInitMatrixSub: nomatch (c++) - casi: solo difiere el orden de 'sh $zero,0($a0)' y 'addu $v0,$v1,$v0' (0x1C/0x20); func_001B0834 sin args
