// ctrlOsage__9CClothMgrFP6MOPRTS @ 0x001CE450 (main) - byte-match a mano
// lang: c
struct M { int id; char p[0x17c]; void *o; };
extern void initPos(void*,void*); extern void put(void*,void*);
void ctrlOsage(struct M *m, void *r){ switch (m->id) { case 0x47: initPos(m->o, r); put(m->o, r); break; } }
