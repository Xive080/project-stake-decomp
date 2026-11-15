// init__10PlayerTaskFv @ 0x0020DCC0 (main) - byte-match a mano
// lang: c++
struct PT;
struct Ent { void (PT::*f)(); int pad[4]; };
struct Cur { int a; int idx; };
struct PT { char p[0x1cbc]; Cur* cur; void init(); };
extern Ent tbl[];
void PT::init(){ (this->*(tbl[cur->idx].f))(); }
