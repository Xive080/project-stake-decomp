// GameStageInit__Fv @ 0x0096C4E0 (gamemod) - byte-match a mano
// lang: c++
struct TASK_LOOP;
void GameStageInit_sub(TASK_LOOP**);
extern TASK_LOOP* gA; extern short gB; extern char gC;
void GameStageInit(){ GameStageInit_sub(&gA); gB=1; gC=2; }
