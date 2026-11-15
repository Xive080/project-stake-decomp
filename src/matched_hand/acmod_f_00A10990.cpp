// Ranking__Fv @ 0xA10990 (acmod) - byte-match a mano
// lang: c
extern short D_500F14[64];
extern char g_73F0;
void Ranking_Init(void);
void Ranking_Loop(void);
void Ranking_Init_AC(void);
void Ranking_Loop_AC(void);
void f(void) {
    if (D_500F14[0] == 12) {
        if (g_73F0 != 1) Ranking_Init();
        else Ranking_Loop();
    } else {
        if (g_73F0 != 1) Ranking_Init_AC();
        else Ranking_Loop_AC();
    }
}
