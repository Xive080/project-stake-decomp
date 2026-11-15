// St4_02TimerBunki__9EnEtcTaskFv @ 0x009387A0 (gamemod) - byte-match a mano
// lang: c
typedef struct { char p0[0x50]; int i50; char p[0xF4]; int c148; char q[0x14]; char st; } T;
extern short g_s, g_a;
extern void func_1A2630(void);
void f(T *t){
  switch (t->st) {
  case 0:
    t->c148 = (t->i50 * 50) / 60;
    g_s = 0;
    t->st++;
  case 1:
    if (--t->c148 <= 0) {
      if (g_a) g_s++;
      func_1A2630();
    }
    break;
  }
}
