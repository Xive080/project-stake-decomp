// GetHandMot__6TBoss4Fi @ 0x009CFDB0 (bs4mod) - byte-match a mano
// lang: c++
struct TBoss4 {
    char p[0x34]; int m;
    int GetHandMot(int f);
};
int TBoss4::GetHandMot(int f) {
    int r;
    if (f == 0) {
        switch (m) {
        case 0x1AD: r = 0x1B2; break;
        case 0x1AE: r = 0x1B3; break;
        case 0x1AF: r = 0x1B4; break;
        case 0x1B0: r = 0x1B4; break;
        case 0x1B1: r = 0x1B5; break;
        case 0x1BA: r = 0x1B6; break;
        case 0x1C3: r = 0x1B7; break;
        case 0x1C4: r = 0x1B8; break;
        case 0x1C5: r = 0x1B9; break;
        }
    } else {
        switch (m) {
        case 0x1AD: r = 0x1BB; break;
        case 0x1AE: r = 0x1BC; break;
        case 0x1AF: r = 0x1BD; break;
        case 0x1B0: r = 0x1BD; break;
        case 0x1B1: r = 0x1BE; break;
        case 0x1BA: r = 0x1BF; break;
        case 0x1C3: r = 0x1C0; break;
        case 0x1C4: r = 0x1C1; break;
        case 0x1C5: r = 0x1C2; break;
        }
    }
    return r;
}
