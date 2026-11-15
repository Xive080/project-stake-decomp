// PopLight__13LightCtrlTaskFv @ 0x001F0AD0 (main) - byte-match a mano
// lang: c
typedef struct L { char b[0x5C]; } L;
typedef struct T { int x0; int f4; int f8; int idx; L l[4]; } T;
extern void SetLight__FP12GLOBAL_LIGHTP11LOCAL_LIGHT(void*,void*);
extern L *cur;
void f(T *p){
  L *a; char *b;
  int i = p->idx - 1;
  p->idx = i;
  if (i < 0) p->idx = 0;
  a = &p->l[p->idx];
  b = (char*)p + 0x180;
  if (!p->f4) a = 0;
  if (!p->f8) b = 0;
  SetLight__FP12GLOBAL_LIGHTP11LOCAL_LIGHT(a, b);
  cur = &p->l[p->idx];
}
