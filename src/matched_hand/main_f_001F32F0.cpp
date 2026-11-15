// synch2__16MainModeMgrClassFv @ 0x001F32F0 (main) - byte-match a mano
// lang: c++
extern int ovlArg;
void OvlChangeMainModule(int, int);
struct MainModeMgrClass { short p0,p2,cur,nxt; void synch2(); };
void MainModeMgrClass::synch2(){
 cur = nxt;
 OvlChangeMainModule(cur, ovlArg);
 nxt = -1;
}
