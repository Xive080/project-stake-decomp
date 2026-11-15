// pndtPtclInit__10ResultTaskFv @ 0x0097E820 (gamemod) - byte-match a mano
// lang: c
void f(char *p){
  int i = 0x80;
  int *q = (int*)(p + 0x610);
  while (i--) {
    q[0]=0; q[1]=0; q[2]=0;
    q[6]=0; q[7]=0; q[8]=0; q[9]=0; q[10]=0;
    q += 16;
  }
}
