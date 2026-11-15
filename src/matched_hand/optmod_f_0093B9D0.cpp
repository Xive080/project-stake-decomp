// zoomPanels__5CMenuFi @ 0x0093B9D0 (optmod) - byte-match a mano
// lang: c++
struct O { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
 virtual void s(float, float); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void sz(float); };
struct C { O* p[1]; void zoomPanels(int i); };
void C::zoomPanels(int i)
{
    p[i]->s(1.2f, 1.2f);
    p[i]->sz(0.9f);
}
