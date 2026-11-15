// getHight__13EnVampireTaskFv @ 0x00955530 (gamemod) - byte-match a mano
// lang: c++
struct COLI_VEC{ float a[6]; };
struct Pos{ float x,y,z; };
extern float gHi; extern float gLo;
struct EnVampireTask;
extern "C" int Colli(EnVampireTask*, COLI_VEC*);
struct EnVampireTask{ char pad[0x30]; Pos* pos; float getHight(); };
float EnVampireTask::getHight(){
  COLI_VEC v;
  v.a[0]=v.a[3]=pos->x;
  v.a[2]=v.a[5]=pos->z;
  v.a[1]=pos->y-1000.0f;
  v.a[4]=1000.0f+pos->y;
  if(Colli(this,&v)) return gHi;
  return gLo;
}
