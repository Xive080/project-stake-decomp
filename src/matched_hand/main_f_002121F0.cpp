// commonLoop__10PlayerTaskFv @ 0x002121F0 (main) - byte-match a mano
// lang: c++
// clave: CPutEntry es base en +0x1CAC (herencia multiple) -> this->base con comprobacion de null
struct CPutEntry{ int x; };
struct CPutEntryControl{ char pad[0x100]; void Entry(CPutEntry*,int); };
extern CPutEntryControl D_5004D0;
struct B0{ char p[0x1CAC]; };
struct PT : B0, CPutEntry{ char q[0x27FC-0x1CAC-4]; int z; void commonLoop(); };
void PT::commonLoop(){ z=0; D_5004D0.Entry(this,0); }
