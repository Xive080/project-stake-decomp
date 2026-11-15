// setDivNum__12BodyMgrClassFii @ 0x001FAB80 (main) - byte-match a mano
// lang: c++
// nota: la tabla (0x1F29730) solo da 'lui $at' con direccion constante; con extern sale lui $v0/addiu.
struct Body;
struct Info{ char p[0x2C]; short idx; };
struct M{ int a; Info *info; void setDivNum(int,int); void setDivNumSub(int,int,Body*,int); };
void M::setDivNum(int a1,int a2){ setDivNumSub(a1,a2,((Body**)0x1F29730)[info->idx],0); }
