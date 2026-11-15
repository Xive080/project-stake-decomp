// putEntry__6CPrismFf @ 0x00945520 (gamemod) - byte-match a mano
// lang: c++
void prism_callback_func(void*);
void func_1A8D80(void (*)(void*), void*);
struct CPrism { void putEntry(float); };
void CPrism::putEntry(float){ func_1A8D80(prism_callback_func, this); }
