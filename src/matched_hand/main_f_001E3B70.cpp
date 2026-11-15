// OVLAP__13EventCtrlTaskFv @ 0x001E3B70 (main) - byte-match a mano
extern void new_OverLapTask(int*);
typedef struct E { int a,b,c; int* pc; } E;
void f(E* t){ new_OverLapTask(t->pc + 1); t->pc += 5; }
