// Adver_Loop__Fv @ 0x00A0F950 (acmod) - byte-match a mano
// lang: c
extern signed char flag[1000];
extern unsigned short tmr;
extern int p;
extern int arg;
extern int cnt;
extern signed char en;
extern char D_500F20[], D_500F10[];
void a0(void);
int a1(int);
void a2(int);
int a3(char*);
void a4(void);
void a5(char*);
void Adver_Loop(void) {
  a0();
  if (flag[0] != 0) {
    tmr = 0;
  } else {
    if (++tmr > 300) {
      flag[0] = -1;
    } else if (p != 0) {
      if (a1(p) == 3) flag[0] = -1;
    }
  }
  a2(arg);
  if (a3(D_500F20) < 5) {
    cnt = cnt + 1;
    if (en != 0) {
      a4();
      a5(D_500F10);
    }
  }
}
