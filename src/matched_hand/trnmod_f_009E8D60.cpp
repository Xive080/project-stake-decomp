// close__14TrnGeneralTaskFv @ 0x009E8D60 (trnmod) - byte-match a mano
// lang: c++
extern "C" void ext(void);
struct T { char p[0x1DB0]; int s; void close(); };
void T::close(){ switch (s) { case 0: s = s+1; return; case 1: ext(); return; default: return; } }
