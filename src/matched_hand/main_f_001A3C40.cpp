// Malloc2__11SystemTask2Fi @ 0x001A3C40 (main) - byte-match a mano
// lang: c
extern void *Malloc(int);
extern void MakeMalloc2List(int, void*);
typedef struct { char pad[0x3C]; int list; } T;
void *Malloc2(T *t, int n){ void *p = Malloc(n); MakeMalloc2List(t->list, p); return p; }
