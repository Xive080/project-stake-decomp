// addScr__10CCsoptItemFPCsPScfff @ 0x0092BC60 (optmod) - byte-match a mano
// lang: c++
struct V { float x, y, z; };
struct CCsoptItem { char p[0x26]; short n; V v[8]; const short *s1[8]; signed char *s2[8];
  void addScr(const short *a, signed char *b, float x, float y, float z); };
void CCsoptItem::addScr(const short *a, signed char *b, float x, float y, float z) {
    if (n < 8) {
        s1[n] = a; s2[n] = b; v[n].x = x; v[n].y = y; v[n].z = z; n++;
    }
}
