// nlLightCutoffAng @ 0x001A6B00 (main) - byte-match a mano (corregido: el fichero anterior tenia otra funcion)
// lang: c
extern float func_001B0938(int); extern float func_001B09B4(int); extern void nlLightCutoffSinCos(void*,float,float);
void nlLightCutoffAng(void*p,int ang){ float s=func_001B0938(ang); float c=func_001B09B4(ang); nlLightCutoffSinCos(p,s,c); }
