// GetMojiCodeNo__FPCc @ 0x0094DFE0 (gamemod) - byte-match a mano
int f(const char*s){ int c=*s; int r; if(c>=0x30&&c<0x3A) r=c-0x30; else if(c>=0x61&&c<0x7B) r=c-0x57; return r; }
