// colliFuncSub__12EnZombieTaskFv @ 0x95AF10 (gamemod) - byte-match a mano
struct V { float x,y,z; };
struct E { char p[0x30]; struct V *v; char p2[0x5C-0x34]; short s5c; char p3[0x1CE4-0x5E]; float f1ce4,f1ce8,f1cec,f1cf0; };
void colliFuncSub(struct E *e){
  struct V *v=e->v;
  e->f1ce8=v->x; e->f1cec=v->y; e->f1cf0=v->z;
  if(e->s5c!=14){
    e->f1cec=1.0f+(e->v->y+e->f1ce4);
  } else {
    e->f1cec=2.0f+(e->v->y+e->f1ce4);
  }
}
