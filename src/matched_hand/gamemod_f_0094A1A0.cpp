// __ct__9CBlurLineFv @ 0x0094A1A0 (gamemod) - byte-match a mano
// lang: c++
void prism_callback_func(void*);
void func_1A8D80(void (*)(void*), void*);
struct CPrism { void putEntry(float); };
void CPrism::putEntry(float){ func_1A8D80(prism_callback_func, this); }
