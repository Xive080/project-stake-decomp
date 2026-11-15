// initOndemPal__11PalMgrClassFv @ 0x00203830 (main) - byte-match a mano
// lang: c++
struct PalMgrClass { int pad[3]; int *pal; int sz; int alloc(int);  int *initOndemPal(); };
int *PalMgrClass::initOndemPal(){
  if (sz) return pal;
  sz = 0x400; pal = (int*)alloc(sz);
  return pal;
}
