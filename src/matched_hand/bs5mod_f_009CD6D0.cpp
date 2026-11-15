// Attack_sphere__9TBoss5IceFv @ 0x009CD6D0 (bs5mod) - byte-match a mano
// lang: c++
struct Ice { char pad[0x2C]; float x,y,z; float dx,dy,dz; };
extern void CheckAttackEnd(struct Ice*);
void f(struct Ice* t){ t->x+=t->dx; t->y+=t->dy; t->z+=t->dz; CheckAttackEnd(t); }
