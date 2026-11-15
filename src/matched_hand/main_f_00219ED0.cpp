// eatFreeBlockAround__14TexBufMgrClassFP10TexSurface @ 0x00219ED0 (main) - byte-match a mano
// lang: c++
struct TexSurface { TexSurface* next; int a4; int a8; int aC; };
struct TB {
  char pad[0x394]; TexSurface* head;
  void eatFreeBlockAround(TexSurface*); void removeFreeBlockList(TexSurface*);
};
void TB::eatFreeBlockAround(TexSurface* s){
  TexSurface* p = head;
  if (p != 0) {
   
    do {
    if (p->a8 == s->a8 + s->aC) {
      s->aC = s->aC + p->aC;
      removeFreeBlockList(p);
      eatFreeBlockAround(s);
      return;
    }
    if (s->a8 == p->a8 + p->aC) {
      s->a8 = p->a8;
      s->aC = s->aC + p->aC;
      removeFreeBlockList(p);
      eatFreeBlockAround(s);
      return;
    }
    p = p->next;
    } while (p != 0);
  }
}
