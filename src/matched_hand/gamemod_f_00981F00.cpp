// loop__20TReflectingWaterPostFv @ 0x00981F00 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct G { int pad; int n; char p[8]; };
struct O { char pad[0x2B0]; int a; int b; int c; int d; };
extern short D_500F14[];
extern int g_mode; extern int g_flag; extern O* g_obj; extern signed char g_c; extern int g_d; extern G* gp;

extern void f1AF590();
extern void f1AF310(void*, int);
extern void f1AEF80(int,int,int,int,int);
extern void f1B00E0(void*);
extern void f1A4BD0(int);
extern void f215E50(void*);
struct R { void loop(); };
void R::loop()
{
    int a;
    g_flag = 1;
    if (g_mode == 2) {
        f1AF590();
        f1AF310((char*)g_obj + 0x50, 0);
        a = -1;
        if (D_500F14[0] == 10) a = g_c;
        a = a ? 0 : g_d;
        f1AEF80(a, a, a, 0, 0x30000);
        asm { .word 0x4bede37d }
        asm { .word 0x4bedeb7d }
        asm { .word 0x4bedf37d }
        asm { .word 0x4bedfb7d }
        f1B00E0((char*)gp + gp->n * 208 + 0x10);
        f1A4BD0(g_obj->d);
        f215E50(&g_obj->a);
        { O* o = g_obj; o->b = 0; o->a = 0; }
        asm { .word 0x4bff6b7e
              .word 0x4bfe6b7e
              .word 0x4bfd6b7e
              .word 0x4bfc6b7e }
        f1AF590();
        f1AF310(0, 0);
    }
    g_flag = 0;
}
