// SetAttackDist__9Boss2TaskFf @ 0x009CADC0 (bs2mod) - byte-match a mano
// lang: c++
struct P { float x,y,z; };
struct Boss2Task { char p0[0x30]; P* pos; char p1[0x20CC-0x34]; float ox,oy,oz; void SetAttackDist(float f); };
extern void f_afa7c(P*, P*);
void Boss2Task::SetAttackDist(float f){
  P v; float* vy=&v.y; float* vz=&v.z;
  float x=ox, y=oy, z=oz;
  v.x = pos->x - x; *vy = 15.0f + (pos->y - y); *vz = pos->z - z;
  f_afa7c(&v, &v);
  pos->x = x + v.x; pos->y = (y + *vy) - 15.0f; pos->z = z + *vz; }
