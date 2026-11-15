// CtrlPost__18TFlyingPillarBlockFv @ 0x009D42F0 (bs2mod) - byte-match a mano
// lang: c++
struct G { float x,y,z; int a,b,c; };
extern G g;
struct F { char p[0x2C]; float x,y,z; char q[0x50-0x38]; int a,b,c; void CtrlPost(); };
void F::CtrlPost(){ g.x=x; g.y=y; g.z=z; g.a=a; g.b=b; g.c=c; }
