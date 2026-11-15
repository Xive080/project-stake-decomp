// WAIT_FLUSHDATA__13EventCtrlTaskFv @ 0x001E38E0 (main) - byte-match a mano
// lang: c
typedef struct { char pad[6]; short s; int pad2; int *p; } T;
extern int chkRemain(void*); extern void reqPause(void*);
extern char A[], B[];
void f(T *t){ if(chkRemain(A)){ reqPause(B); t->s=1; } t->p=(int*)((char*)t->p+4); }
