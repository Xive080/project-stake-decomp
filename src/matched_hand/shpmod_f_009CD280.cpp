// prtsDispFunc__15OriginalMotTaskFP7_BODYPT @ 0x009CD280 (shpmod) - byte-match a mano
// lang: c
extern void nlSetScaleFactor(float); extern void PutPolyMat(int);
typedef struct { short pad[16]; short idx; } P;
typedef struct { int a; char pad[0xB4-4]; int fl; } E;
void f(char *t, P *p){ E *s=(E*)(t+p->idx*240+0x70); if(!(s->fl&0x4000)){ nlSetScaleFactor(*(float*)(t+0x1CA0)); PutPolyMat(s->a); } }
