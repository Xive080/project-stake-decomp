// scroll__12TrainingTaskFv @ 0x009E0630 (trnmod) - byte-match a mano
// lang: c++
struct V3 { float x, y, z; };
struct Cam { char p[0x90]; float f90, f94, f98; char pa[0xa8-0x9c]; float fa8; int ifac; float fb0; };
extern Cam* gcam;
extern signed char gidx;
extern V3 D_3B40[];
extern V3 D_3B70;
struct T3 { int a, b, c; };
extern T3 D_42F0, D_4300;
extern void func_1A3F60(void*, int, void*);
struct TrainingTask {
  char p0[0x40]; float f40, f44, f48, f4c, f50, f54; char p58[0x6c-0x58]; signed char st, sub; char p6e[2]; int cnt;
  void select_put(); void select2_put(); void scroll();
};
void TrainingTask::scroll(){
  select_put();
  select2_put();
  switch (st) {
  default: return;
  case 0: {
    Cam* c = gcam;
    f40 = c->f90;
    f44 = c->f94;
    f48 = c->f98;
    if (sub == 0) {
      V3* p = &D_3B40[gidx];
      f4c = p->x; f50 = p->y; f54 = p->z;
    } else {
      f4c = D_3B70.x; f50 = D_3B70.y; f54 = D_3B70.z;
    }
    cnt = 12;
    st++; }
  case 1: break;
  }
  gcam->f90 += (f4c - f40) / 12.0f;
  gcam->f94 += (f50 - f44) / 12.0f;
  gcam->f98 += (f54 - f48) / 12.0f;
  { Cam* c = gcam;
  c->fa8 = c->f90;
  *(float*)((char*)c + 0xAC) = c->f94;
  c->fb0 = c->f98; }
  gcam->ifac = 0;
  gcam->fb0 -= 1.1f;
  gcam->fa8 -= 1.1f;
  if (--cnt <= 0) {
    if (sub == 0) func_1A3F60(this, ((int*)&D_42F0)[2], this);
    else func_1A3F60(this, ((int*)&D_4300)[2], this);
  }
}
