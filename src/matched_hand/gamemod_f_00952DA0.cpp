// KneadEffect__13EnVampireTaskFv @ 0x00952DA0 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0 y cvt.w.s inline)
struct PP { float x, y0, z, w, y; };
struct G { int a; int idx; char pad[0x48]; char m[1]; };
struct E {
  char p0[0x30]; float *P; int state; int pp; float f3C; char p1[0xF0-0x40]; char el[0x1000];
  void KneadEffect(); float getHight();
};
extern G *gG;
extern void func_1B00E0(void*);
extern void func_1AFC00(void*, void*);
extern void func_1B0138(void*);
extern void func_1B0728(void*);
extern void func_1B0808(float,float,float);
extern int func_1A79A0(float,float);
extern void func_1B03EC(short);
extern void func_1B06CC(float,float,float);
extern void func_1AC860(float);
extern void func_214AE0(int,float);
#define GM(o) ((char*)gG + gG->idx*0xD0 + o)
void E::KneadEffect()
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    if (*(int*)((char*)this+0x1DA4) & 0x10) { float z0 = 0.0f; if (!(P[4] < z0)) {
        float h = getHight();
        float amt;
        float v[4], o[4], a[4], b[4], c[4];
        int i;
        switch (state) {
        default: i = 1; goto L;
        case 0x310:
            amt = 1.0f - (P[1] - h) / 7.0f;
            goto M;
        case 0x313:
        case 0x314:
            amt = 0.0f;
            goto M;
        }
    L:
        {
            char *p = (char*)this + 0xF0;
            do {
                func_1B00E0(GM(0x50));
                v[0] = *(float*)(p+0x16C); v[1] = *(float*)(p+0x170); v[2] = *(float*)(p+0x174);
                func_1AFC00(v, o);
                float t = o[1];
                t -= *(float*)(p+0x184);
                if (i == 1 || amt > t) amt = t;
                i++; p += 0xF0;
            } while (i < 18);
            amt = 1.0f - (amt - h) / 7.0f;
        }
    M:
        if (!(amt <= 0.0f)) {
            float tf = f3C; int ti;
            asm { cvt.w.s tf, tf }
            asm { mfc1 ti, tf }
            i = ti % 5 + 0x2600B8;
            float one = 1.0f;
            if (!(amt <= one)) amt = one;
            func_1B00E0(GM(0x50));
            func_1B0138((char*)this + 0x1C0);
            a[0]=0;a[1]=0;a[2]=0;
            func_1B0728(a);
            b[0]=1.0f; b[1]=0; b[2]=0;
            func_1AFC00(b, c);
            float f22 = c[0], f23 = c[2];
            func_1B00E0(GM(0x10));
            func_1B0808(P[0], h, P[2]);
            func_1B03EC(func_1A79A0(-f23, f22));
            func_1B06CC(*(float*)((char*)this+0x1CD0),*(float*)((char*)this+0x1CD0),*(float*)((char*)this+0x1CD0));
            func_1B0808(0,0,3.0f);
            func_1B06CC(1.0f, amt, 1.0f);
            func_1AC860(*(float*)((char*)this+0x1CD0));
            func_214AE0(i, 0.7f*amt);
        }
    }
    }
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
