// IraiList__Fii @ 0x226280 (main) - byte-match a mano
// Las globales son volatile: sin ello mwcc iza el 'li 1' por encima del primer sw.
extern volatile int g_gp_8EE4_int;
extern volatile int g_gp_8EF0_int;
extern volatile int g_gp_8EF4_int;
extern void c_00226330();
extern void c_00226420();

void f_00226280(int a0, int a1) {
    int t0 = g_gp_8EE4_int;
    g_gp_8EF0_int = a0;
    g_gp_8EF4_int = a1;
    if (t0 != 1) {
        c_00226330();
    } else {
        c_00226420();
    }
}
