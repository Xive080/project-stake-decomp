// Tut_Dead__12EnZombieTaskFv @ 0x00964740 (gamemod) - byte-match a mano
// lang: c
struct Obj { char pad[0x70]; signed char v; };
struct Z {
  struct Obj *obj; int pad4[2]; unsigned int flags; int pad10[2];
  int a18; int a1c; int a20;
  char pad24[0x150-0x24];
  struct E { unsigned f; char p[0xEC]; } ent[(0x1D98-0x150)/0xF0];
  char padx[(0x1D98-0x150)%0xF0];
  short *pc; int cur; int tm;
  char pad1da4[0x1DF4-0x1DA4];
  unsigned char st;
};
void DamageCheck__12EnZombieTaskFv(struct Z*);
void CheckCom__12EnZombieTaskFv(struct Z*);
void Tut_Dead(struct Z *z) {
  switch (z->st) {
  default: return;
  case 0:
    z->a18 = *z->pc++;
    z->a1c = z->a18;
    z->a20 = z->a18;
    z->st++;
  case 1:
    z->cur = *z->pc++;
    z->tm = (*z->pc++ * 50) / 60;
    z->obj->v = z->cur;
    z->flags |= 8;
    z->flags |= 2;
    z->ent[z->cur].f |= 8;
    z->ent[z->cur].f |= 2;
    DamageCheck__12EnZombieTaskFv(z);
    z->st++;
  case 2:
    if (--z->tm <= 0) {
      if (*z->pc != -1) z->st = 1;
      else { z->pc++; CheckCom__12EnZombieTaskFv(z); }
    }
  }
}
