// ctrl_pos__14TutHitmarkTaskFv @ 0x00A18310 (acmod) - byte-match a mano
// lang: c
extern char D_500F20[];
extern int func_1F33B0(void*);
extern void func_1A2630(void);
struct T { char pad[0x40]; int cnt; };
void ctrl_pos(struct T* t){
    if (func_1F33B0(D_500F20) <= 0) t->cnt++;
    if (t->cnt == 9) func_1A2630();
}
