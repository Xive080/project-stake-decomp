// nlObjPutPopFadeColor @ 0x001AAC60 (main) - byte-match a mano
// lang: c
typedef struct { float v[8]; } E;
typedef struct { float f[32]; } M;
extern E D_307A50[];
extern M D_306300;
static int idx;
void nlObjPutPopFadeColor(void){
    float *d = (float*)&D_306300;
    float *s;
    idx &= 15;
    s = D_307A50[idx].v;
    d[12]=s[0]; d[16]=s[4];
    d[13]=s[1]; d[17]=s[5];
    d[14]=s[2]; d[18]=s[6];
    d[15]=s[3]; d[19]=s[7];
    idx = (idx+1)&15;
}
