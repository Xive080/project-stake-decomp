// nlLightCutoffSinCos @ 0x001A6AB0 (main) - byte-match a mano
// lang: c
typedef struct { char p[0x68]; float a; char q[0x48]; float r; char s[8]; float b; char t[0xC]; } L; 
extern L D_3066F0[];
void nlLightCutoffSinCos(int i, float s, float c)
{
    L *l = &D_3066F0[i];
    l->b = s;
    l->a = c;
    l->r = 1.0f / (1.0f - c);
}
