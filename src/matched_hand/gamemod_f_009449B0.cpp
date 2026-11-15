// CtrlPre__15TSmokeParticlesFv @ 0x9449B0 (gamemod) - byte-match a mano [verificado con -lang c -O4,p]
int c_00978280(...);
int c_001A2630(...);
extern int g_gp_8CC8_int;

void f_009449B0(int a0) {
    int t0;
    int t1;
    int t2;
    int t3;
    t0 = g_gp_8CC8_int;
    t1 = (*(int *)(t0 + 4));
    t2 = t1 * 208;
    if (((*(short *)(t2 + t0 + 208)) == 391)) {
        c_00978280(a0);
        c_001A2630();
    }
}
