// Ctrl_Put__11EnEtcAttachFv @ 0x0093CD30 (gamemod) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
struct Gm { char pad[0xD0]; short id; };
extern Gm* gp;
struct EnEtcAttach { char p0[0x2C]; float a2c,a30,a34; char p1[0x50-0x38]; int a50,a54,a58; char p2[0xA8-0x5C]; int a_a8; char p3[8]; float b4, b8; char p4[0xC8-0xBC]; float c8,cc,d0; void Ctrl_Put(); };
extern void f0808(float,float,float);
extern void f055c(int); extern void f03ec(int); extern void f027c(int);
extern void f06cc(float,float,float);
extern void fc860(float);
extern void faabf0();
extern void faab20(float,float,float,float,float,float);
extern void f214ae0(int,float);
extern void fac60();
extern void ENETC_TmpShadowPutNoMot__Fff(float,float);
void EnEtcAttach::Ctrl_Put(){
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    f0808(a2c,a30,a34);
    f055c(a58); f03ec(a54); f027c(a50);
    f06cc(b8,b8,b8);
    fc860(b8);
    faabf0();
    float z=d0,y=cc,x=c8; faab20(x,y,z,x,y,z);
    f214ae0(a_a8,b4);
    fac60();
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    if (gp->id != 0x1D1) ENETC_TmpShadowPutNoMot__Fff(3.0f*b8, b4);
}
