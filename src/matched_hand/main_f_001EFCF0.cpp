// LightCtrlParam_Init__13LightCtrlTaskFv @ 0x001EFCF0 (main) - byte-match a mano
extern void nlLightSwitch(int,int);
typedef struct {int a; float b,c,d;} V;
typedef union {int i;float f;} W;
extern W G1[23]; extern W G2[18]; extern V GV;
typedef struct LC LC; extern LC *gThis; extern W *gCur;
#define V_(o) (*(V*)((char*)t+(o)))
#define CP(X,Y) V_(X).a=V_(Y).a; V_(X).b=V_(Y).b; V_(X).c=V_(Y).c; V_(X).d=V_(Y).d;
void LightCtrlParam_Init(LC *t){
 int i; W *p; W *q; int j;
 for(i=0;i<4;i++) nlLightSwitch(i,0);
 *(int*)((char*)t+0xC)=0;
 gCur=(W*)((char*)t+0x10+*(int*)((char*)t+0xC)*92);

 for(i=0,p=(W*)t;i<4;i++){
  p[4].f=G1[0].f;
  p[5].f=G1[1].f;
  p[6].f=G1[2].f;
  p[7].f=G1[3].f;
  p[8].f=G1[4].f;
  p[9].f=G1[5].f;
  p[10].f=G1[6].f;
  p[11].f=G1[7].f;
  p[12].f=G1[8].f;
  p[13].f=G1[9].f;
  p[14].f=G1[10].f;
  p[15].f=G1[11].f;
  p[16].f=G1[12].f;
  p[17].f=G1[13].f;
  p[18].f=G1[14].f;
  p[19].f=G1[15].f;
  p[20].f=G1[16].f;
  p[21].f=G1[17].f;
  p[22].i=G1[18].i;
  p[23].i=G1[19].i;
  p[24].f=G1[20].f;
  p[25].f=G1[21].f;
  p[26].f=G1[22].f;
  p=(W*)((char*)p+0x5C);}

 for(j=0,q=(W*)t;j<3;j++){
  q[96].i=G2[0].i;
  q[97].i=G2[1].i;
  q[98].f=G2[2].f;
  q[99].f=G2[3].f;
  q[100].f=G2[4].f;
  q[101].f=G2[5].f;
  q[102].f=G2[6].f;
  q[103].f=G2[7].f;
  q[104].i=G2[8].i;
  q[105].i=G2[9].i;
  q[106].f=G2[10].f;
  q[107].f=G2[11].f;
  q[108].f=G2[12].f;
  q[109].i=G2[13].i;
  q[110].i=G2[14].i;
  q[111].f=G2[15].f;
  q[112].f=G2[16].f;
  q[113].f=G2[17].f;
  q=(W*)((char*)q+0x48);}
 V_(0x454).a=GV.a; V_(0x454).b=GV.b; V_(0x454).c=GV.c; V_(0x454).d=GV.d;
 CP(1044,1108)
 CP(1028,1044)
 CP(1012,1028)
 CP(996,1012)
 CP(980,996)
 CP(964,980)
 CP(1092,964)
 CP(1076,1092)
 CP(1060,1076)
 CP(948,1060)
 CP(932,948)
 CP(916,932)
 *(int*)((char*)t+0x46C)=0;
}