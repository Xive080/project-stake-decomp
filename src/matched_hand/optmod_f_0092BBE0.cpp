// addScr__10CCsoptItemFsfff @ 0x0092BBE0 (optmod) - byte-match a mano
// lang: c++
struct V { float x, y, z; };
struct CCsoptItem {
    char pad[0x16];
    short id[8];
    short n;
    V v[8];
    void addScr(short, float, float, float);
};
void CCsoptItem::addScr(short a, float x, float y, float z) {
    if (n < 8) {
        id[n] = a;
        v[n].x = x;
        v[n].y = y;
        v[n].z = z;
        n++;
    }
}
