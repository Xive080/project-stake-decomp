// new_EnEtc4__FP11ENEMY_TABLE @ 0x0094F880 (gamemod) - byte-match a mano
// lang: c
typedef struct { char p; char b; short pad; char tb[4]; } E;
extern void new_EnEtc4Obj(void*, void*, float, float);
void f(E* e)
{
    switch (e->b) { case 0: new_EnEtc4Obj(e->tb, 0, 0.0f, 0.0f); break; default: break; }
}
