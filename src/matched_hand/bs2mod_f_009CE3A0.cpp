// __ct__19CSwordFireParticlesFv @ 0x009CE3A0 (bs2mod) - byte-match a mano
// lang: c++
struct CSwordFireParticles { char pad[0x94]; void* vt; char pad2[8]; int a0; int a4; CSwordFireParticles(); };
extern void func_9780F0(CSwordFireParticles*);
extern char D_2C8990[];
CSwordFireParticles::CSwordFireParticles()
{
    func_9780F0(this);
    vt = D_2C8990;
    a0 = 0;
    a4 = 0;
}
