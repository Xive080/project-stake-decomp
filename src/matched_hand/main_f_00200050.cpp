// setLink__6CChainFP6CChain @ 0x00200050 (main) - byte-match a mano
extern float func_001B0AA0(float);
struct C { float p[3]; char pad[0x18]; short n; char pad2[2]; float d[8]; struct C *l[8]; };
void f(struct C *a, struct C *b){
  float dx=a->p[0]-b->p[0], dy=a->p[1]-b->p[1], dz=a->p[2]-b->p[2];
  float d=func_001B0AA0(dx*dx+dy*dy+dz*dz);
  a->l[a->n]=b;
  a->d[a->n]=d;
  a->n++;
}
