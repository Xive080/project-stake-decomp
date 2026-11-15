// ctrlPost__17KomonoTumiageTaskFv @ 0x009E9B10 (aomod) - byte-match a mano
// lang: c++
struct U { char pad[0x133C]; int a; int b; };
struct K { char pad[0x44]; int n; void ctrlPost(); };
void K::ctrlPost(){ int i; U* u; i=0; u=(U*)this; for(;i<n;i++){ if(u->a){ if(u->b>0) u->b--; } u=(U*)((char*)u+0x12F0); } }
