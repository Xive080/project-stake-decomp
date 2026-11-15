// SetB6B4BDead__13TBoss6XBulletFv @ 0x9CF310 (bs6mod) - byte-match a mano
struct P { char a; char b; short x,y,z; float fx,fy,fz; int t; };
struct Bu { char p0[0x2C]; float f2c,f30,f34; char p1[0x50-0x38]; short s50; short pad; short s54; short pad2; short s58; char p2[0x16C-0x5A]; int idx; };
extern int tbl[];
extern void func_1E12B0(struct P*);
extern void func_1A2630(void);
void SetB6B4BDead(struct Bu *b){
  struct P p;
  p.a=0; p.b=0;
  p.x=b->s50; p.y=b->s54; p.z=b->s58;
  p.fx=b->f2c; p.fy=b->f30; p.fz=b->f34;
  p.t=tbl[b->idx];
  func_1E12B0(&p);
  func_1A2630();
}
