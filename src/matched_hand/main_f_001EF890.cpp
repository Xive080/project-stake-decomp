// exec__10PadActTaskFv @ 0x001EF890 (main) - byte-match a mano
// lang: c
struct P { int p0, p4, p8, pc, p10, p14, cnt; };
extern void TaskClose(void*);
extern void SetPadAct(int,int,int);
void exec(struct P *t) {
    if (--t->cnt < 0) TaskClose(t);
    else SetPadAct(t->pc, t->p10, t->p14);
}
