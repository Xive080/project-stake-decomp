// destroy__10CParticlesFv @ 0x00978280 (gamemod) - byte-match a mano
extern void func_1A1F00(void*);
typedef struct P { void* p; } P;
void f(P* t){
    if (t->p) { func_1A1F00(t->p); t->p = 0; }
}
