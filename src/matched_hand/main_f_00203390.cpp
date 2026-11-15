// ctrl_pos__13NoGameHitTaskFv @ 0x00203390 (main) - byte-match a mano
// lang: c++
extern "C" int get__13PauseMgrClassFv(void*);
extern "C" void TaskClose();
extern char D_500F20[];
struct NoGameHitTask{ int pad; int cnt; void ctrl_pos(); };
struct PauseMgrClass{ int get(); };
extern PauseMgrClass D_500F20p[];
void NoGameHitTask::ctrl_pos(){ if(D_500F20p->get()<=0) cnt++; if(cnt==9) TaskClose(); }
