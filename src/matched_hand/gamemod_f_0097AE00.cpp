// exitMenu__13PauseMenuTaskFv @ 0x0097AE00 (gamemod) - byte-match a mano
// lang: c
typedef struct P { char p0[0x48]; unsigned fl; char p1[0x14]; int sel; int pp; int h; } P;
extern void (*D_tab[2])(P*);
extern void pauseKeyControl__13PauseMenuTaskFPi(P*, int*);
extern int func_2023B0(int);
extern int func_201FC0(int);
extern void pauseCancel__13PauseMenuTaskFP13PauseMenuTask(P*);
void f(P *t){
  pauseKeyControl__13PauseMenuTaskFPi(t, &t->sel);
  t->fl |= 2;
  if (func_2023B0(t->h)) {
    D_tab[t->sel](t);
  } else if (func_201FC0(t->h)) {
    pauseCancel__13PauseMenuTaskFP13PauseMenuTask(t);
  }
}
