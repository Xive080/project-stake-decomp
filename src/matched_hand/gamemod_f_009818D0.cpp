// CtrlPre__16TReflectingWaterFv @ 0x009818D0 (gamemod) - byte-match a mano
// lang: c
typedef struct Q { char p[0x38]; short s38; short s3a; } Q;
extern int g_g;
extern int g_z;
void func_1A2630(void);
typedef struct W { char p0[0x2BC]; Q *q; } W;
void UpdateKnot(W*); void UpdatePol(W*);
void f(W *t) {
    int t0 = g_g;
    int t1 = *(int*)(t0 + 4);
    int t2 = t1 * 208;
    char *e = (char*)(t2 + t0);
    if (*(short*)(e + 0xD0) == t->q->s38) {
        if (!(*(float*)(e + 0xC0) < (float)t->q->s3a)) {
            g_z = 0;
            func_1A2630();
        }
    }
    UpdateKnot(t);
    UpdatePol(t);
}
