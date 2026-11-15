// entryBodyNo_STAT_00__15OneSkinMgrClassFP11DATAENT_REQ @ 0x001FC9C0 (main) - byte-match a mano
// lang: c
extern int *tbl[];
extern volatile int g_a[]; extern int g_c[]; extern volatile int g_d[]; extern volatile int g_e[];
extern int *volatile g_b[];
extern void tbl_set__15OneSkinMgrClassFi(void*, int);
int f(char *p, int *r){
  g_a[0] = r[2];
  g_b[0] = tbl[g_a[0]];
  if (!g_b[0]) return -1;
  tbl_set__15OneSkinMgrClassFi(p, g_a[0]);
  g_c[0] = g_b[0][2];
  g_d[0] = 0;
  g_e[0] = -1;
  r[3] = 1;
  return 1;
}
