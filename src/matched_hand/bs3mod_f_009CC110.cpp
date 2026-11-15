// AdjustLocalPos__10TBoss3BombFv @ 0x009CC110 (bs3mod) - byte-match a mano
struct Bb{ char p[0x2c]; float x,y,z; char q[0x140-0x38]; float lx,ly,lz; char r[0x164-0x14c]; float ax,ay,az; };
void f(struct Bb *b){ b->ax=b->x-b->lx; b->ay=b->y-b->ly; b->az=b->z-b->lz; }
