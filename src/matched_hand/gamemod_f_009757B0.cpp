// lnks_st6sc04p1_Job_Hand00__7NpcTaskFv @ 0x009757B0 (gamemod) - byte-match a mano
struct H{char pad[0xC]; float v;}; struct N{char pad[0x1CDC]; void* o; char p2[0x1EAC-0x1CE0]; struct H* h;};
extern void fn(void*);
void f(struct N*n){ struct H*h=n->h; h->v+=1.0f; if(!(h->v<42.0f)) fn(n->o); }
