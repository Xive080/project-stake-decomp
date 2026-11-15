// SetApproach__9Boss3TaskFi @ 0x009C5D80 (bs3mod) - byte-match a mano
// lang: c++
struct P { float x,y,z; char pad[0x18]; int a,b,c; };
struct T { char pad0[0x30]; P *p;  };
struct Boss3Task {
  char pad0[0x30]; P *p;
  char pad1[0x1DA4-0x34]; unsigned flags;
  char pad2[0x1E5C-0x1DA8]; int f5c; float f60; float f64; float f68,f6c,f70; int i74,i78,i7c;
  void SetApproach(int n);
};
void Boss3Task::SetApproach(int n){
  flags |= 0x1000;
  P *q = p;
  f68 = q->x; f6c = q->y; f70 = q->z;
  q = p;
  i74 = q->a; i78 = q->b; i7c = q->c;
  f5c = 0;
  f60 = 1.2f;
  f64 = 0.8333333f * (float)n;
}
