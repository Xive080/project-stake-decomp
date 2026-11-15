// loop__9TitleTaskFv @ 0xA14EF0 (acmod) - byte-match a mano
// lang: c++
extern char D_5161E0[64];
extern unsigned short g_cnt_a[32];
extern int func_218990(char*);
extern void TitleFadeInStart();
struct T { int pad[16]; int st; void disp(); void loop(); };
void T::loop() {
    int s = st;
    if (s != 0x33) {
        if (s != 0x32) {
            if (s != 0) {
                st = s + 1;
            } else {
                if (!func_218990(D_5161E0)) st = st + 1;
            }
        } else {
            TitleFadeInStart();
            st = st + 1;
        }
    } else {
        g_cnt_a[0]++;
        disp();
    }
}
