// AddPathFrame__9Boss3TaskFv @ 0x009C5C70 (bs3mod) - byte-match a mano
// lang: c++
struct Boss3Task {
    char p0[0x1DA4]; unsigned fl;
    char p1[0x1E38-0x1DA8]; float a; char p2[4]; float b;
    char p3[0x1E5C-0x1E44]; float c; float d; float e;
    void AddPathFrame();
};
void Boss3Task::AddPathFrame() {
    a += b;
    if ((fl & 0x1000) ? 1 : 0) {
        if (c >= e) { c = e; d = 0; }
        else c = c + d;
    }
}
