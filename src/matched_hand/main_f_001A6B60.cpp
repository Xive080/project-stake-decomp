// nlLightType @ 0x001A6B60 (main) - byte-match a mano
// lang: c
typedef struct { short a; short t; char q[0xCC]; } L;
extern L lights[];
void nlLightType(int i, short t){ L *p = &lights[i]; p->t = t; }
