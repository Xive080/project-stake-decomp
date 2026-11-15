// dispSight__10PlayerTaskFv @ 0x0020F4C0 (main) - byte-match a mano
// lang: c++
struct _gun { short pad0[6]; short on; char p[100-14]; };
extern _gun D_500580[];
extern unsigned short sA;
extern int sB;
struct Sub { int p[4]; int cnt; };
struct PlayerTask {
  char p[0x1CB8];
  int idx;
  Sub *sub;
  void dispSight();
};
int GetGunDevice(int);
void dispSight_core(_gun *);
void PlayerTask::dispSight(){
  _gun *g = &D_500580[idx];
  int d = GetGunDevice(idx);
  if (d != 2 && d != 3 && sA == 0 && sub->cnt > 0 && sB != 0 && g->on != 0)
    dispSight_core(g);
}
