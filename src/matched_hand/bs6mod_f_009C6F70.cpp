// ClearWeakHit__9Boss6TaskFv @ 0x009c6f70 (bs6mod) - byte-match a mano
typedef struct W{char p[0xC];unsigned flags;}W;
typedef struct T{char p[0x1D58];W*w[4];}T;
void f(T*t){
  int i;
  for(i=0;i<4;i++){ if(t->w[i]) t->w[i]->flags &= 0xBFFFFFFF; }
}
