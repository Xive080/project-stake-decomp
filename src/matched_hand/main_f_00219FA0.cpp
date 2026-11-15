// free__14TexBufMgrClassFP10TexSurface @ 0x00219FA0 (main) - byte-match a mano
// lang: c++
struct TexSurface { int a,b,c,d,e; unsigned short f,g; };
struct TexBufMgrClass {
  void eatFreeBlockAround(TexSurface*);
  TexSurface* getFreeBlock();
  void appendFreeBlockList(TexSurface*);
  void removeAllocBlockList(TexSurface*);
  void free(TexSurface*);
};
void TexBufMgrClass::free(TexSurface* s) {
  eatFreeBlockAround(s);
  TexSurface* b; if ((b = getFreeBlock()) != 0) {
    *b = *s;
    appendFreeBlockList(b);
    removeAllocBlockList(s);
  }
}
