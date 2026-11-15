// changeNear__11DofCtrlTaskFff @ 0x001D4B30 (main) - byte-match a mano
// lang: c++
void nlDofSetRangeNF(float,float,float,float);
struct D{int a,b; float n0,n1,f0,f1; void changeNear(float,float);};
void D::changeNear(float a,float b){ n0=a; n1=b; nlDofSetRangeNF(n0,n1,f0,f1);}
