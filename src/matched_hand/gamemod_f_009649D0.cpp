// LifeSet__12EnZombieTaskFv @ 0x009649D0 (gamemod) - byte-match a mano
// lang: c++
extern short tA[], tB[], tC[];
extern short gA, gC;
extern int gB;
struct EnZombieTask {
    char pad[0x18]; int life; int life1; int life2; char pad2[0x1D98-0x24]; short *cmd;
    void CheckCom();
    void LifeSet();
};
void EnZombieTask::LifeSet()
{
    life = *cmd++;
    cmd++;
    life += tA[gA];
    if (gB == 2) life += tB[gC];
    else life += tC[gC];
    life1 = life;
    life2 = life;
    CheckCom();
}
