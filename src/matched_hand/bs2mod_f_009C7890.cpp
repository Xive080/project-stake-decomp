// ExecCmd__9Boss2TaskFv @ 0x9C7890 (bs2mod) - byte-match a mano
// lang: c++
struct Boss2Task {
    char pad[0x2024];
    int state;
    short *pc;
    char pad2[0x22D0 - 0x202C];
    int v22D0;
    char pad3[0x22E2 - 0x22D4];
    short v22E2;
    void InitBunshin();
    void ExecCmd();
};
void Boss2Task::ExecCmd() {
    while (state == -1) {
        short c = *pc++;
        switch (c) {
        case 0:
            v22E2 = *pc++;
            v22D0 = *((int *&)pc)++;
            InitBunshin();
            break;
        case 1:
            state = c;
            break;
        }
    }
}
