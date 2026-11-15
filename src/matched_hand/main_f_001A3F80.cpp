// deleteExec__11SystemTask2Fv @ 0x001A3F80 (main) - byte-match a mano
// lang: c++
struct N { int pad[4]; N *next; };
struct VT { int a; void (*f0)(void*); int b; void (*f1)(void*); };
extern "C" void TaskClose(void);
extern "C" void Free(void*);
extern "C" void RetryReturn(void);
struct A { char pad[0x30]; };
struct ST : A { virtual void v0(); virtual void v1(); N *cur; N *tgt; void deleteExec(); };
void ST::deleteExec(){
  N *p, *q, *t;
  if (tgt == cur) {
    if (!tgt->next) TaskClose();
    cur = tgt->next;
    Free(tgt);
    RetryReturn();
  }
  p = cur;
  t = tgt;
  while ((q = p->next) != t) p = q;
  p->next = q->next;
  Free(q);
  tgt = p;
  v1();
}
