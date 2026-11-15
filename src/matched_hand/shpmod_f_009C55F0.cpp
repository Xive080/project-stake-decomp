// OrgRequestFree__Fv @ 0x009C55F0 (shpmod) - byte-match a mano
// lang: c++
extern int t0[], t4[], t8[], tC[], t10[];
extern char gD[];
extern signed char gIdx[];
void f1(char *, int); void f2(char *, int); void f3(char *, int); void f4(char *, int); void f5(char *, int);
#define AT(t, o) (*(int *)((char *)(t) + (o)))
void OrgRequestFree() {
  int o = gIdx[0] * 32;
  int *e = (int *)((char *)t8 + o);
  if (*e != 0x40) {
    f1(gD, AT(t0, o));
    f2(gD, AT(t4, o));
    f3(gD, *e);
    f4(gD, AT(tC, o));
    int a = AT(t10, o);
    if (a != 0) f5(gD, a);
  }
}
