// init2__14TexBufMgrClassFv @ 0x002199A0 (main) - byte-match a mano
// lang: c++
struct TexSurface { int a0,a4,a8,aC,a10,a14; };
struct TexBufMgrClass {
  int f0, f4, f8, fC, f10; TexSurface blk[32]; /* placeholder */
};
struct TB {
  int f0, f4, f8, fC, f10;
  TexSurface blk[32];
  TexSurface* ptr[32];
  int f394, f398, f39C, f3A0;
  void init2(); TexSurface* getFreeBlock(); void appendFreeBlockList(TexSurface*);
};
void TB::init2(){
  int i;
  f394=0; f398=0; fC=0; f39C=0; f3A0=0; f10=0; f10=0; fC=0; f8=0;
  i=0; TB* a=this; TB* b=this;
  for (;i<32;i+=8){
    b->ptr[0]=&a->blk[0]; b->ptr[1]=&a->blk[1]; b->ptr[2]=&a->blk[2]; b->ptr[3]=&a->blk[3];
    b->ptr[4]=&a->blk[4]; b->ptr[5]=&a->blk[5]; b->ptr[6]=&a->blk[6]; b->ptr[7]=&a->blk[7];
    a=(TB*)((char*)a+0xC0); b=(TB*)((char*)b+0x20); }
  TexSurface* nb = getFreeBlock();
  nb->a8 = f0; nb->aC = f4;
  appendFreeBlockList(nb);
}
