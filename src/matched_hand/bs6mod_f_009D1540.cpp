// CtrlPost__13TBoss6XShadowFv @ 0x9D1540 (bs6mod) - byte-match a mano
#define F(t,o) (*(t*)((char*)z+(o)))
struct S { char p[0x3C]; float f3c; };
struct Y { char p[0x1E18]; float f; };
struct Z { int p0; int p4; int p8; float fc; char pp[0x3A-0x10]; char c3a; char p2[0x1CB0-0x3B]; struct Y *y; char p3[0x1CCC-0x1CB4]; float f1ccc; char p5[0x39FC-0x1CD0]; float f39fc; char p6[0x5720-0x3A00]; int i5720;};
void CtrlPost(struct Z *z){
  z->i5720=z->p4;
  if(!(z->c3a&1)){
    float v=((struct S*)z->y)->f3c;
    z->fc=v; z->f1ccc=v; z->f39fc=z->fc;
  } else {
    z->fc=z->fc+z->y->f;
    z->f1ccc=z->f1ccc+z->y->f;
    z->f39fc=z->f39fc+z->y->f;
  }
}
