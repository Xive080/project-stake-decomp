// getAllocBlock__14TexBufMgrClassFv @ 0x00219B30 (main) - byte-match a mano
// lang: c++
struct TB { char p[0xC]; int nfree; int nalloc; void* getBufBlock(); void* getFreeBlock(); void* getAllocBlock(); };
void* TB::getAllocBlock(){ void* r=getBufBlock(); if(r) nalloc++; return r; }
