// opmp_strip_update__16TReflectingWaterFP19tagNL_PF_StripParam @ 0x00981CB0 (gamemod) - byte-match a mano
// lang: c++
struct V { float x; float y; float z; int w; };
struct SP { int a; int n; int pad[1]; };
struct TR { char p[0x2C8]; V **cur; void opmp_strip_update(SP *s); };
void TR::opmp_strip_update(SP *s) {
  float *o1; int *o2; int n;
  n = s->n;
  o1 = (float *)((char *)s + (n * 5 + 12) * 4);
  o2 = (int *)((char *)s + (n * 4 + 11) * 4);
  while (n--) {
    o1[0] = (*cur)->x;
    o1[1] = (*cur)->y;
    o1 += 2;
    *o2 = (*cur)->w;
    o2++;
    cur++;
  }
}