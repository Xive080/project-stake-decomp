# w2 g496
- nomatch gamemod 0x0093CE20 __ct__11EnEtcAttachFP4ANPOUi: `this` se guarda y recarga de 0x4C($sp) en cada acceso (codegen tipo -O0 con VU0 inline asm vsqi/vlqd); no reproducible con -O4,p, no intentado a fondo.
- nomatch gamemod 0x0095B280 DamageVoice__12EnZombieTaskFv: estructura (switch 18 casos con new(0x80,0,q,f)+EnEtcSnd(1,id,5)) correcta, pero difiere: delay slot del beqz del default (lui $v1 vs nop), t0 vs v0 para this->0x1D7C, orden de args del ctor (ori a2 antes de jal con addiu a3,5 en delay slot).
