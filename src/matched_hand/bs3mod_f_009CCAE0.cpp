// CtrlPre_Float__10TBoss3BombFv @ 0x009CCAE0 (bs3mod) - byte-match a mano
// lang: c++
struct B { char p0[0x2C]; float x,y,z; char p1[0x170-0x38]; float vx,vy,vz,tx,ty,tz; void SetTargetLocalFloat(); void CtrlPre_Float(); };
void B::CtrlPre_Float(){
  SetTargetLocalFloat();
  vx = (tx - x) * 0.05f;
  vy = (ty - y) * 0.05f;
  vz = (tz - z) * 0.05f;
  x += vx;
  y += vy;
  z += vz;
}
