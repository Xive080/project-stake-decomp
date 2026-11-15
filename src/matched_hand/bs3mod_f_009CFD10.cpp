// CtrlPost__16TBoss3LaserLocusFv @ 0x009CFD10 (bs3mod) - byte-match a mano
extern void tgt(void*);
struct T { char p[0xC]; short n;  };
void f(struct T*t){ if(t->n++>0x1E) tgt(t); }
