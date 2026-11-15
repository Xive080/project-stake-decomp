// colliFuncSub__13EnVampireTaskFv @ 0x00955a00 (gamemod) - byte-match a mano
typedef struct V3{float x,y,z;}V3;
typedef struct T{char p[0x30];V3*pos;char q[0x1CB0];float h;float a[3];}T;
void f(T*t){
  V3*p=t->pos;
  t->a[0]=p->x;t->a[1]=p->y;t->a[2]=p->z;
  t->a[1]=1.0f+(t->pos->y+t->h);
}
