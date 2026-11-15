// GetMojiCodeNo2__10HFMojiUchiFPCc @ 0x009CA370 (hntmod) - byte-match a mano
struct H{int pad;};
int f(struct H*t,const char*s){ int c=*s; int r; if(c>=0x30&&c<0x3A) r=c-0x30; else if(c>=0x61&&c<0x7B) r=c-0x57; return r; }
