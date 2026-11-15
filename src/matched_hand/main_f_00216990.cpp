// destroyHandleAll__14SofdecMgrClassFv @ 0x00216990 (main) - byte-match a mano
// lang: c
struct H;
typedef struct { int r[5]; void (*f)(struct H*); } VT;
typedef struct H { VT *vt; } H;
typedef struct { H *h[4]; } S;
void destroyHandleAll(S *s){
 int i;
 for(i=0;i<4;i++){
  if(s->h[i]){ s->h[i]->vt->f(s->h[i]); s->h[i]=0; }
 }
}
