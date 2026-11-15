// entryEventSub__13EnemyMgrClassFPUi @ 0x009353e0 (gamemod) - byte-match a mano
typedef void (*FN)(unsigned char*);
extern FN tbl[];
void f(void*self,unsigned char**a){
  unsigned char*e=*a;
  FN fn=tbl[*e];
  if((int)fn>0) fn(e);
}
