// GetCount__10MapPutTaskFv @ 0x0096E040 (gamemod) - byte-match a mano
// lang: c++
extern float func_1B0AA0(float); extern int func_14C518(float);
struct M { char p[0x44]; float a,b,c,d; int GetCount(); };
int M::GetCount(){ float x=a-c, y=b-d; return func_14C518(0.2f*func_1B0AA0(x*x+y*y)); }
