// Ctrl__11TBS6SkyFadeFv @ 0x009D2240 (bs6mod) - byte-match a mano
// lang: c++
typedef struct { int pad[8]; float f20; } G;
extern G *gG; extern int gA, gB; extern char D_500F20[];
extern int func_1F33B0(void*); extern void func_1A2630(void);
typedef struct { int pad0; int cnt; int max; int dir; float r; } SF;
void Ctrl(SF *t){
  if (func_1F33B0(D_500F20) <= 0) {
    t->r = (float)t->cnt / (float)t->max;
    if (t->dir == 0) {
      gG->f20 = t->r;
      if (t->cnt >= t->max) { gG->f20 = 1.0f; func_1A2630(); }
    } else {
      gG->f20 = 1.0f - t->r;
      if (t->cnt >= t->max) { gG->f20 = 0.0f; func_1A2630(); }
    }
    t->cnt++;
  }
  if (gA || gB) {
    if (t->dir == 0) { gG->f20 = 1.0f; func_1A2630(); }
    else { gG->f20 = 0.0f; func_1A2630(); }
  }
}
