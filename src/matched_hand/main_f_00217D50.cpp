// setSofdecBgmVolume__13SoundMgrClassFP7_MVI_HDi @ 0x00217D50 (main) - byte-match a mano
// lang: c++
struct H{int* o;};
void apmwPlySetOutVol(int*,int);
struct S{void set(H*h,int c);};
void S::set(H*h,int c){ apmwPlySetOutVol(h->o,c);}
