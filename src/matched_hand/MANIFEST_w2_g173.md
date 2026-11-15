# w2 grupo 173 - sin matches (hand_check no dio OK en ninguna)

nomatch gamemod 0x00949ED0 __ct__13TBlurLineMarkFP4ANPOiif - ctor con this derramado en 0x5C(sp) (estilo sin optimizar); no intentado a fondo
nomatch gamemod 0x0094A400 Step__9CBlurLineFv - con clase con vptr en 0x34 y llamada virtual cae a 28 bytes: solo difiere asignacion s0/s1 (this vs i) en toda la funcion; con puntero a funcion en struct solo difiere t9 vs v0 (5 bytes)
nomatch gamemod 0x0095F940 ZM_EnemyBeatRecord__FUi - switch/tabla de saltos y cuerpo identicos; unica diferencia: mwcc no rellena el delay slot de 'bnez' tras 'slti' con 'addiu $v1,10' (nop de mas, 4 bytes)
nomatch gamemod 0x00977960 oskAttachFunc__7NpcTaskFii - tablas fl/ar y aritmetica 0xA0 bien; difiere el relleno de delay slots en la cadena kind==0x12||0x22||0x25 (orig rellena beq con el siguiente addiu, mio deja nop) y el orden de cargas
nomatch gamemod 0x00979AB0 initPos__14TSnowParticlesFv - 8 bytes: orden de 'addiu $s1,-1' y 'move $s2,$a0' alrededor del beqz de entrada al bucle while(n--)
nomatch main 0x001DA070 initTutiKemu__9FcvEffectFv - plantilla comun a las 7 FcvEffect::init*Kemu; difiere orden move s3,a0/li a1 al inicio, sw f28 en delay slot del jal, a1 duplicado al inicio del bucle y la copia del vec3 final (lui $at por acceso en vez de lui/addiu + 3 lwc1)
nomatch main 0x001DA170 initEneYaraKemu__9FcvEffectFv - misma plantilla que initTutiKemu (constantes 0x14/0x396/80.0->50.0)
nomatch main 0x001DA270 initEneYaraKemu2__9FcvEffectFv - misma plantilla (solo cambia el vec destino)
nomatch main 0x001DA370 initEneJumpKemu__9FcvEffectFv - misma plantilla
nomatch main 0x001DA470 initEneTurnKemu__9FcvEffectFv - misma plantilla
nomatch main 0x001DA570 initPlDashKemu__9FcvEffectFv - misma plantilla
nomatch main 0x001DA670 initPlChakuchiKemu__9FcvEffectFv - misma plantilla
