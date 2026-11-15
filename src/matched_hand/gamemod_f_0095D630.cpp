// AttachSet__12EnZombieTaskFv @ 0x0095D630 (gamemod) - byte-match a mano
// lang: c++
extern char *D_009B6B00[];
struct EnZombieTask { char p[0x5C]; short idx; void AttachSet(); };
void EnZombieTask::AttachSet() {
    unsigned int i = 0;
    int off = 0;
    for (; i < 0x11; i++, off += 16) {
        if (*(int*)(D_009B6B00[idx] + off)) {
            char *e = (char*)this + (i + 1) * 0xF0;
            *(unsigned*)(e + 0x154) |= 0x100;
        }
    }
}
