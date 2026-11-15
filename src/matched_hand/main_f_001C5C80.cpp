// nlPrtclSetSprUV @ 0x001C5C80 (main) - byte-match a mano
// lang: c
extern float g[];
void nlPrtclSetSprUV(float *p){ g[0]=p[0]; g[1]=p[1]; g[4]=p[2]; g[5]=p[3]; }
