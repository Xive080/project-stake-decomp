// __dt__12NpcPartsTaskFv @ 0x00977F80 (gamemod) - byte-match a mano
// lang: c++
extern char V1[],V2[],V3[],V4[],V5[];
extern "C" void dtor(void*,int);
struct NpcPartsTask{ char pad[0x1CA4]; void* v1; char m[0x34]; void* v2; NpcPartsTask* dt(); };
NpcPartsTask* NpcPartsTask::dt(){
  NpcPartsTask* t=this;
  if(t){
    t->v1=V1; t->v2=V2;
    if(t){
      t->v1=V3; t->v2=V4;
      if(&t->m[4]){ t->v2=V5; dtor(&t->m[4],0); }
    }
  }
  return t;
}
