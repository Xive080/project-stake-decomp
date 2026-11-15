// dispBulletInit__18TutorialSampleTaskFv @ 0x00A19000 (acmod) - byte-match a mano
// lang: c++
struct V3 { float x, y, z; };
struct Bul { float x, y, z; char pad[0xC]; int a; int b; int c; };
struct Set { Bul b[8]; int pad[9]; };
struct TutorialSampleTask {
    char pad[0xF8C];
    Set s[1];
    void dispBulletInit();
};
extern int gN;
extern V3 D_A1C800[][8];
void TutorialSampleTask::dispBulletInit() {
    int n = gN;
    Bul *d = (Bul*)((char*)this + 0xF8C + n * 0x144);
    V3 *s = D_A1C800[n];
    for (int i = 0; i < 8; i++) {
        d->x = s->x; d->y = s->y; d->z = s->z;
        d->a = 0; d->b = 0;
        d++; s++;
    }
}
