// nlPrintMonitorMode @ 0x001ABA50 (main) - byte-match a mano
// lang: c++ (asm inline para cvt.w.s; mwcc llama al helper con (int)float)
extern int g_mode, gA, gB, gO1, gO2, gO3;
extern float gF;
extern short gS[];
inline int f2i(float f){ int r; asm { cvt.w.s f, f; mfc1 r, f } return r; }
void nlPrintMonitorMode(int m){
  g_mode = m;
  if (m == 0) {
    int t = f2i(gF);
    gO1 = gB;
    gO2 = gA * gS[0];
    gO3 = t;
  } else { for(;;); }
}
