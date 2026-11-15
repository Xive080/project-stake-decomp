// PreCtrl__13TAdverOkimonoFv @ 0x00947380 (gamemod) - byte-match a mano
// lang: c++
struct S { char p[4]; short a; short b; };
struct E { float f; char q[12]; short h; char r[0xBE]; };
struct G { int p0; int idx; char pp[0xB8]; E tbl[4]; };
extern G *gp_;
extern void func_1A2630();
struct T { char p[0xA8]; S *s; void PreCtrl(); };
void T::PreCtrl(){
  if (gp_->tbl[gp_->idx].h == s->a) { if (!(gp_->tbl[gp_->idx].f < (float)s->b)) func_1A2630(); }
}
