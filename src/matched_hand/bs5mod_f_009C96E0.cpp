// actDead__6TBoss5Fv @ 0x009C96E0 (bs5mod) - byte-match a mano
// lang: c++
struct Ent{ short h; char pd[0xCE]; };
struct G { int a; int idx; char pad[0xC8]; Ent ent[1]; };
extern G *gp7338; extern int g729C; extern char g73CC, g72A0; extern short D_1FB73E4[];
struct TBoss5 {
    char p0[0x34]; int w34; float f38; float f3c;
    char p1[0x1EDC-0x40]; float f1EDC; char p2[4]; int w1EE4; char p3[4]; float f1EEC;
    char p4[0x1F24-0x1EF0]; unsigned char c1F24, c1F25, c1F26;
    int actDead(); void AllowCameraStart();
};
int TBoss5::actDead(){
    switch(c1F25){
    default: break;
    case 0:{
        if(!(f3c < (float)((short*)0x1FB73E4)[w34])){
            w1EE4=0; float z=0.0f; f1EDC=z*f1EEC; c1F25++;
        }
    break;}
    case 1:{
        G *g=gp7338;
        if(g->ent[g->idx].h==0x27F){ c1F24=1; c1F25=0; c1F26=0; }
        else { g73CC=1; if(g729C) g72A0=1; AllowCameraStart(); }
    break;}
    }
    return 0;
}