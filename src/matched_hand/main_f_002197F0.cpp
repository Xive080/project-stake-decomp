// __ct__20SystemTaskLevelCheckFv @ 0x002197F0 (main) - byte-match a mano
// lang: c
extern void ct(void*); extern int D_002C7D90[]; extern int D_0028D728[];
typedef struct { int a; char pad[0x2C]; int *p; } T;
T *ctor(T *t){ int **pp; ct(t); t->p = D_002C7D90; t->a = *(int*)((char*)D_0028D728 + 8); return t; }
