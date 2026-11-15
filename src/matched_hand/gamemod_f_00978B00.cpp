// __ct__15CColorGradationFP14GRADATION_DATA @ 0x00978B00 (gamemod) - byte-match a mano
extern void setData(void*, void*);
typedef struct C { void* d; } C;
C* f(C* t, void* g){
    if (!g) t->d = 0; else setData(t, g);
    return t;
}
