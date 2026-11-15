// __ct__6CClothFv @ 0x001CE960 (main) - byte-match a mano
// lang: c++
struct CCloth { int a0; char p0[0x20]; int a24; char p1[8]; int a30, a34; char p2[0x14]; int a4c; char p3[0xc]; float f5c; float f60; char p4[8]; void* vt; CCloth(); };
extern char D_2C78D0[];
CCloth::CCloth()
{
    vt = D_2C78D0;
    a0 = 0;
    a4c = 0;
    a24 = 0;
    a30 = 0;
    a34 = 0;
    f5c = 0.2f;
    f60 = 1.0f;
}
