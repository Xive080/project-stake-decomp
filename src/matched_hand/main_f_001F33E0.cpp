// deleteWaitCauseElem__13PauseMgrClassFi @ 0x001F33E0 (main) - byte-match a mano
// lang: c++
struct E { int a, b, c, d; };
extern E D_517A00[];
extern int g_n;
struct PauseMgrClass { int x; void deleteWaitCauseElem(int); };
void PauseMgrClass::deleteWaitCauseElem(int id){
  E *src, *dst; int i, n; src = dst = D_517A00; i = 0; n = 0;
  for (; i < g_n; i++, src++) { if (src->a == id) continue; if (dst != src) *dst = *src; dst++; n++; } g_n = n;
}
