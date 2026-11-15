// init__12CTrn08KomonoFifffffff @ 0x009EF380 (trnmod) - byte-match a mano
// lang: c++
struct CTrn08Komono {
  int p0; void *obj; float x; float y; float z; char pad[0x1C]; int v30; int v34;
  void init(int, float, float, float, float, float, float, float);
  void setInterpolate(float, float, float, float, float, float, float);
};
extern void func_21B4C0(void *);
extern void func_21B500(void *, float);
void CTrn08Komono::init(int a, float f0, float f1, float f2, float f3, float f4, float f5, float f6){
  v30 = a;
  x = f3; y = f4; z = f5;
  func_21B4C0(obj);
  func_21B500(obj, 1.8f);
  v34 = 1;
  setInterpolate(f0, f1, f2, f3, f4, f5, f6);
}
