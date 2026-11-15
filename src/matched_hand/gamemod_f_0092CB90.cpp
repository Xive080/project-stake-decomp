// Vector_Hit_Colli__Fv @ 0x0092CB90 (gamemod) - byte-match a mano
// lang: c
typedef struct {
    float f0, f4, f8;
    int pad0[3];
    float f18, f1c, f20;
    int i24;
    int pad1[2];
    int i30;
    float f34, f38;
} E;
extern E D_9BC7E0[];
extern int idx[];
extern float g0, g1, g2, g3, g4, g5, g6, g7;
extern int gi0, gi1;
extern void Buff_RadixSort(void);
void Vector_Hit_Colli(void)
{
    E *e;
    float a1, a2, a3, a4, a5, a6, a7, a0;
    int i24, i30;
    Buff_RadixSort();
    e = &D_9BC7E0[idx[0]];
    a1 = e->f4; a2 = e->f8; a3 = e->f18; a4 = e->f1c; a5 = e->f20;
    i24 = e->i24; i30 = e->i30; a6 = e->f34; a7 = e->f38; a0 = e->f0;
    g0 = a0; g1 = a1; g2 = a2; g3 = a3; g4 = a4; g5 = a5;
    gi0 = i30; g6 = a6; g7 = a7; gi1 = i24;
}
