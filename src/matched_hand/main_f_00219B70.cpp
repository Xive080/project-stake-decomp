// returnFreeBlock__14TexBufMgrClassFP10TexSurface @ 0x00219B70 (main) - byte-match a mano
// lang: c++
struct TexSurface;
struct TexBufMgrClass { int p[3]; int nfree; int nalloc; void returnBufBlock(TexSurface*); void returnFreeBlock(TexSurface*); };
void TexBufMgrClass::returnFreeBlock(TexSurface*s){ returnBufBlock(s); nfree--; }
