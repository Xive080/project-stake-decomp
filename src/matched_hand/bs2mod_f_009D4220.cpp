// CtrlPre2__18TFlyingPillarBlockFv @ 0x009D4220 (bs2mod) - byte-match a mano
extern char D_9D78E9[];
extern void func_950F80(void*);
void f(char *p){
  int n;
  if (!D_9D78E9[0]) func_950F80(p);
  n = *(int*)(p+0x164);
  *(int*)(p+0x164) = n + 1;
  if (n > 0x258) func_950F80(p);
}
