// FallCheck__9Boss2TaskFv @ 0x009CB030 (bs2mod) - byte-match a mano
// lang: c++
struct P { float p0, f4, p8, pc, f10, p14, p18; union { int i; float f; } u1c; };
struct B2 { char pad[0x10]; unsigned flags; char pad2[0x30-0x14]; P *p30; char pad3[0x2105-0x34]; unsigned char st; 
  void FallCheck(); };
extern float func_951300(B2 *, P *);
void B2::FallCheck() {
    int on = (flags & 0x40) ? 1 : 0;
    if (on) {
        switch (st) { case 0: goto c0; case 1: goto c1; case 2: goto c2; default: return; }
    c0:
        p30->u1c.i = 0xBD20902E;
        st++;
    c1: {
            float r = func_951300(this, p30);
            p30->f10 += p30->u1c.f;
            p30->f4 += p30->f10;
            if (r < p30->f4 + p30->f10) return;
            p30->f10 = 0;
            p30->u1c.i = 0;
            p30->f4 = r;
            st++;
        }
    c2:
        p30->f10 = 0;
        p30->u1c.i = 0;
        flags &= ~0x40;
        st = 0;
    }
}
