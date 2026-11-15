// ctrlPost__15ItemGetDispTaskFv @ 0x009E1240 (aomod) - byte-match a mano
// lang: c++
extern "C" void func_1A2630();
extern int D_A0F000[];
struct ItemGetDispTask{ char pad[0x10]; int cnt; int idx; void ctrlPost(); };
void ItemGetDispTask::ctrlPost(){ int c=cnt; cnt=c+1; if(c>100){ D_A0F000[idx]=0; func_1A2630(); } }
