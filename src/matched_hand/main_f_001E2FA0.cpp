// CHGSM__13EventCtrlTaskFv @ 0x001E2FA0 (main) - byte-match a mano
// lang: c++
struct GameScreenTask { void ChgMode(char c); };
extern GameScreenTask *gst;
struct Op { int a; char b; };
struct EventCtrlTask { int p0,p4,p8; Op *pc; void CHGSM(); };
void EventCtrlTask::CHGSM(){
 gst->ChgMode(pc->b);
 pc = (Op*)((char*)pc + 8);
}
