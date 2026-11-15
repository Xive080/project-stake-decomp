// PreDisp__10JimakuTaskFv @ 0x0094ECD0 (gamemod) - byte-match a mano
// lang: c++
extern int gA; extern int gB; extern signed char gC;
extern void fn(void);
struct J { char pad[0x14]; short s14; short s16; void PreDisp(); };
void J::PreDisp(){
short v = s16; short l = s14; v = v + 1; s16 = v; if (v >= l || gA || gB || gC) fn();
}
