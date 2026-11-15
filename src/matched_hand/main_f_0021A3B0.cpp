// isOndemandTex__11TexMgrClassFi @ 0x0021A3B0 (main) - byte-match a mano
// lang: c
typedef struct { int a,b,c,d,e,f,g; } S; extern S D_927740[];
unsigned char isO(void *t,int i){ S *p=&D_927740[i]; return p->a != 0 && (p->g & 1) == 1; }
