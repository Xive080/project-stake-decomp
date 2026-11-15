// setMode__12CTrn10KomonoFi @ 0x009F1090 (trnmod) - byte-match a mano
// lang: c++
extern int func_1A7EE0();
struct CTrn10Komono {
  char p[0x4C]; int x; int y; int z; int mode;
  void setMode(int m);
};
void CTrn10Komono::setMode(int m){
  mode = m;
  switch (m) {
  case 0: break;
  case 1:
    y = func_1A7EE0() % 1024 - 512;
    x = func_1A7EE0() % 2048 - 1024;
    break;
  }
}
