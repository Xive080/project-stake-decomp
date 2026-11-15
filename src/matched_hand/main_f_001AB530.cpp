// nlPaletteLoadReq @ 0x001AB530 (main) - byte-match a mano
// lang: c
typedef struct { char p[10]; short f; } P;
extern P *pal;
void nlPaletteLoadReq(int i){ pal[i].f |= 4; }
