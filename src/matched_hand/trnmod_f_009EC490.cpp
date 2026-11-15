// trn_12_init__12TrainingTaskFv @ 0x9EC490 (trnmod) - byte-match a mano [verificado con -lang c++ -O4,p]
struct Cell { signed char v; char pad[3]; };
extern signed char g_00502800_sc[64];
extern Cell g_009F41A0_C[64][3];

void f_009EC490(int *a0) {
    int t0 = a0[24];
    a0[39] = g_009F41A0_C[t0][g_00502800_sc[t0]].v * 50;
}
