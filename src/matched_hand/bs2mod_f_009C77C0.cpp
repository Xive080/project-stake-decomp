// ControlDispLife__9Boss2TaskFv @ 0x009C77C0 (bs2mod) - byte-match a mano
// lang: c
extern int G1, G0;
extern void func_948FB0(void *, float);
struct T { char pad[0x20DC]; float r[2]; void *o[2]; };
void f(struct T *t){
  int i;
  t->r[0] = (float)G1 / (float)G0;
  t->r[1] = (float)*(signed char*)((char*)t+0x20F2) / (float)*(signed char*)((char*)t+0x20F4);
  for (i = 0; i < 2; i++) func_948FB0(t->o[i], t->r[i]);
}
