// Get_Child_BODYPT__Fii @ 0x009504E0 (gamemod) - byte-match a mano
// lang: c
extern int Get_Child_BODYPTSub__FiP7_BODYPT(int, void*);
struct S { char pad[0x22]; short n; char pad2[0x1c]; void *arr[1]; };
void *f(int a, int b){
  struct S *s; int i; void *r; void **pp;
  s = ((struct S**)0x1F29730)[a];
  r = 0; i = 0; pp = (void**)s;
  for (; i < s->n; pp++, i++) {
    r = (void*)Get_Child_BODYPTSub__FiP7_BODYPT(b, *(void**)((char*)pp+0x24));
    if (r) break;
  }
  return r;
}
