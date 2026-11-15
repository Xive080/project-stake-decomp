// new_TyakudanCtrlTask__Fv @ 0x00933760 (gamemod) - byte-match a mano
// lang: c++
struct B { int a,b,c,d; int x10; int x14; };
struct C { int a,b,c,d; B *p; };
struct D { int a,b,c,d; int x10; };
extern D *g1(void);
extern C *g2(void);
extern C *g3(void);
struct T { char pad[0x1DD8]; T(); void *operator new(unsigned,int,int,int,void*); };
void f(void){
  B *s0; D *a; C *b; C *c;
  a = g1(); b = g2(); s0 = b->p; c = g3();
  new (0,a->x10,s0->x14,c) T;
}
