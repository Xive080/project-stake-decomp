// AddPathFrame__9Boss6TaskFv @ 0x009C5570 (bs6mod) - byte-match a mano
// lang: c++
struct Boss6Task {
    char pad[0x1DA4]; unsigned fl;
    char p2[0x1E88 - 0x1DA8]; float f88;
    char p3[4]; float f90;
    char p4[0x1EC4 - 0x1E94]; float a; float c; float b;
    void AddPathFrame();
};
void Boss6Task::AddPathFrame() {
    int t = (fl & 0x80) ? 1 : 0;
    if (t) {
        f88 += f90;
    }
    int u = (fl & 0x2000) ? 1 : 0;
    if (u) {
        if (!(a < b)) {
            a = b;
            c = 0;
        } else {
            a = a + c;
        }
    }
}
