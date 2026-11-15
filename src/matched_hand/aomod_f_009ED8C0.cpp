// checkMissionCompleteMessageDispTiming__11Komono3TaskFv @ 0x009ED8C0 (aomod) - byte-match a mano
// lang: c++
extern int func_A10B00(int);
struct Komono3Task {
    char p0[0x1CC]; int f1CC; int f1D0; int f1D4;
    char p1[0x590-0x1D8]; int f590; char p2[4]; int f598; char p3[4]; signed char f5A0;
    int checkCamPath(int, int);
    void checkMissionCompleteMessageDispTiming();
};
void Komono3Task::checkMissionCompleteMessageDispTiming() {
    if (f1CC == 0) {
        if (checkCamPath(f1D0, f1D4)) {
            func_A10B00(f5A0);
            f1CC = 1;
            f590 = 1;
            f598 = 2;
        }
    }
}
