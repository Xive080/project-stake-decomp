// BRANCHNOSET__13EventCtrlTaskFv @ 0x001E4CE0 (main) - byte-match a mano
// lang: c++
struct Op { int a; int b; };
struct EventCtrlTask { int p0,p4,p8; Op *pc; void BRANCHNOSET(); };
extern int gbl;
void func_97ED80(int *, int);
void EventCtrlTask::BRANCHNOSET(){
 int b = pc->b;
 func_97ED80(&gbl, b);
 pc = (Op*)((char*)pc + 8);
}
