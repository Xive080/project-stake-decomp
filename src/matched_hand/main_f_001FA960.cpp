// setSupplementSub__12BodyMgrClassFP7_BODYPTii @ 0x001FA960 (main) - byte-match a mano
typedef struct { int pad0; int p4, p8, pc; int d10, d14, d18, d1c, d20, d24; char pad[0x98]; short s0c0; char pad2[0xF0-0xC2]; } Ent;
typedef struct Mgr { Ent *ent; int pad[24]; short *sup[1]; } Mgr;
typedef struct { char pad[0x20]; short s20; short s22; int sub[1]; } Bp;
void setSub(Mgr *m, Bp *b, int s, int t) {
  Ent *e = &m->ent[b->s20];
  int i;
  int *p;
  if (e->s0c0 == s) {
    short *q;
    e->d10 = e->p4; e->d14 = e->p8; e->d18 = e->pc;
    q = m->sup[t] + b->s20 * 3;
    e->d1c = q[6]; e->d20 = q[7]; e->d24 = q[8];
  }
  for (i = 0, p = (int*)b; i < b->s22; p++, i++) setSub(m, (Bp*)p[9], s, t);
}
