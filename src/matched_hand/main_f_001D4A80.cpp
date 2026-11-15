// dofCtrl__11DofCtrlTaskFv @ 0x001D4A80 (main) - byte-match a mano
// lang: c++
struct D { char pad[8]; float a,b,c,d; int n1,n2; float da,db,dc,dd; void dofCtrl(); };
extern void nlDofSetRangeNF(float,float,float,float);
void D::dofCtrl(){
  int ch = 0;
  if (n1) { a += da; b += db; ch = 1; n1--; }
  if (n2) { c += dc; d += dd; ch = 1; n2--; }
  if (ch) nlDofSetRangeNF(a,b,c,d);
}
