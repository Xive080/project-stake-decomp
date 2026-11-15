// use__5CMenuFv @ 0x0093B820 (optmod) - byte-match a mano
// lang: c++
struct W{ virtual void a(); virtual void use(); };
struct CMenu{ char pad[0x84]; W* w; void use(); };
void CMenu::use(){ w->use(); }
