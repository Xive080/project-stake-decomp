// getColli__11CCsoptPanelFPfPf @ 0x0092C080 (optmod) - byte-match a mano
// lang: c++
struct T { char p[0xF0]; float a,b,c,d; void getColli(float*,float*); };
void T::getColli(float*x,float*y){ *x = c - a; *y = d - b; }
