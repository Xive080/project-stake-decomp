// getFreeBlock__14TexBufMgrClassFv @ 0x00219AF0 (main) - byte-match a mano
// lang: c++
struct TB { char p[0xC]; int nfree; int nalloc; void* getBufBlock(); void* getFreeBlock(); void* getAllocBlock(); };
void* TB::getFreeBlock(){ void* r=getBufBlock(); if(r) nfree++; return r; }
