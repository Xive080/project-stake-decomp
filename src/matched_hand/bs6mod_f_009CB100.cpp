// EffectCtrl__9Boss6TaskFv @ 0x009CB100 (bs6mod) - byte-match a mano
// lang: c++
struct B6 { char pad[0x1DA4]; unsigned f; char pad2[4]; unsigned char b; char pad3[0x1FE0-0x1DAD]; int x; };
extern void new_Boss6AfterImage(B6*);
void f(B6 *t){
if (t->b == 1) { int c = (t->f & 0x1000000) ? 1 : 0; if (c) { if (t->x % 2 == 0) new_Boss6AfterImage(t); } }
}
