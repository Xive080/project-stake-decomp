// init__11FogCtrlTaskFv @ 0x001E9BF0 (main) - byte-match a mano
// lang: c++
// flags: -O4,p -sdatathreshold 0  (hand_check --flags "-O4,p -sdatathreshold 0")
struct FOG_PARAM { int c0,c1,c2,c3; float nf0, nf1; int p18, p1c; float lay[3]; short mode; };
#define fogp (*(FOG_PARAM*)0x503710) // struct de ajustes de niebla global
extern int s_i0; extern float s_f1,s_f2,s_f3;
struct FogCtrlTask {
  int p0;
  int a04; float a08,a0c,a10;
  int a14; float a18,a1c,a20;
  int a24; float a28,a2c,a30;
  int a34; float a38,a3c,a40;
  int a44; float a48,a4c,a50;
  void init();
};
void FogCtrlTask::init(){
  fogp.mode=0; fogp.c0=255; fogp.c1=255; fogp.c2=255; fogp.c3=255; fogp.nf0=0; fogp.nf1=1000.0f; fogp.p18=0; fogp.p1c=0x8000;
  fogp.lay[2]=0; fogp.lay[1]=0; fogp.lay[0]=0;
  a44=s_i0; a48=s_f1; a4c=s_f2; a50=s_f3;
  a34=a44; a38=a48; a3c=a4c; a40=a50;
  a24=a34; a28=a38; a2c=a3c; a30=a40;
  a14=a24; a18=a28; a1c=a2c; a20=a30;
  a04=a14; a08=a18; a0c=a1c; a10=a20;
}
