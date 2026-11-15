// new_TrainingTask__Fv @ 0x009DF080 (trnmod) - byte-match a mano
// lang: c++
struct N { int p[5]; int b; };
struct M { int p[4]; N* n; int a; };
extern M* g(void);
extern void* al(int, int, int, int, M*);
extern void ct(void*);
void f(void)
{
    N* b;
    M* a;
    a = g();
    b = g()->n;
    void* r = al(0x10F8, 0, *(int*)((char*)a+0x10), *(int*)((char*)b+0x14), g());
    if (r) ct(r);
}
