// nlFogInit @ 0x001A6730 (main) - byte-match a mano
// lang: c
typedef struct { unsigned int w[0x80]; } T;
extern T g;
extern char D_0025FC88[];
void nlFogTableColor(unsigned int);
void nlSetFog(float,float);
void nlSetLayerFog(char*,float,float);
void nlSendFog(void);
#define R(o) g.w[(o)/4-0x78]
void nlFogInit(void){
 unsigned int t;
 R(0x3F0)=0;R(0x3F4)=0;R(0x3F8)=0;
 R(0x3FC)=0x6C048000;
 R(0x400)=0x8001;
 t=0x10000000;R(0x404)=t;
 R(0x408)=0xE;
 R(0x40C)=0;R(0x414)=0;
 R(0x418)=0x3D;
 R(0x41C)=0;
 R(0x440)=0x1500000A;
 R(0x444)=0;R(0x448)=0;R(0x44C)=0;
 R(0x3E0)=t|6;
 R(0x3E4)=0;R(0x3E8)=0;
 R(0x3EC)=0;
 nlFogTableColor(0xFFFFFF);
 nlSetFog(0.0f,0.0f);
 {float z=0.0f; nlSetLayerFog(D_0025FC88,z,z);}
 nlSendFog();
}
