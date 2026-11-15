// returnAllocBlock__14TexBufMgrClassFP10TexSurface @ 0x00219BA0 (main) - byte-match a mano
// lang: c++
struct TexSurface;
struct TexBufMgrClass { int p[3]; int nfree; int nalloc; void returnBufBlock(TexSurface*); void returnAllocBlock(TexSurface*); };
void TexBufMgrClass::returnAllocBlock(TexSurface*s){ returnBufBlock(s); nalloc--; }
