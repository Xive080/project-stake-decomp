// GetTargetDist__13TAttackObjectFv @ 0x00944FF0 (gamemod) - byte-match a mano
// lang: c++
extern float func_1B0AA0(float);
struct A { char p[0x2C]; float x,y,z; char q[0x140-0x38]; float tx,ty,tz; float GetTargetDist(); };
float A::GetTargetDist(){ return func_1B0AA0((x-tx)*(x-tx)+(y-ty)*(y-ty)+(z-tz)*(z-tz)); }
