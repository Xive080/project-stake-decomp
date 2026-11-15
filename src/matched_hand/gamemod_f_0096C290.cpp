// Game__Fv @ 0x0096C290 (gamemod) - byte-match a mano
// lang: c++
extern signed char gsel; extern void (*tbl[])(void);
void Game(){ tbl[gsel](); }
