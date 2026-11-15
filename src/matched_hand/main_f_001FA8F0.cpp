// motSupplementMove__12BodyMgrClassFP10MotObjTaskiii @ 0x001FA8F0 (main) - byte-match a mano
// lang: c++
struct MotObjTask { char p[0x3A]; char fl; };
struct BodyMgrClass { void motSupplementMove(MotObjTask*,int,int,int); void motSupplement(MotObjTask*,int,int,int);};
void BodyMgrClass::motSupplementMove(MotObjTask*t,int a,int b,int c){ motSupplement(t,a,b,c); t->fl |= 8; }
