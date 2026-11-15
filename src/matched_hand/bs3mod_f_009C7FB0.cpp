// actDelete__9Boss3TaskFv @ 0x009C7FB0 (bs3mod) - byte-match a mano
// lang: c
typedef struct { int p0,p4,p8; unsigned f, g, h, i; char pad[0x1E11-0x1C]; unsigned char st; } T;
extern void AtcPlFlgClear(T*), DecNowEnemyAlvNumChk(T*), DecNowEnemyNumChk(T*), FinishTask(T*);
int actDelete(T *t){
  switch(t->st){
  case 0:
    t->f |= 0x4000000;
    AtcPlFlgClear(t);
    t->f |= 0x4000;
    t->g |= 0x20;
    t->i = 0;
    DecNowEnemyAlvNumChk(t);
    DecNowEnemyNumChk(t);
    t->st++;
    break;
  case 1:
    FinishTask(t);
    break;
  }
  return 0;
}
