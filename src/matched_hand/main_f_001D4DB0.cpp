// eMTXDOF__11DofCtrlTaskFPUi @ 0x001D4DB0 (main) - byte-match a mano
// lang: c++
extern "C" void nlDofSetMatrix(void*);
extern "C" void nlDofSetScale(float, float);
extern void *D_002678C0[];
struct P { int i; float s; };
struct DofCtrlTask { int pad; unsigned *eMTXDOF(unsigned *pc); };
unsigned *DofCtrlTask::eMTXDOF(unsigned *pc){
  P *p = (P*)pc[2];
  nlDofSetMatrix(D_002678C0[p->i]);
  nlDofSetScale(p->s, p->s / 2.0f);
  return pc + 3;
}
