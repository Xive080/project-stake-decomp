// putNum__6McTaskFifff @ 0x00A0FB50 (orgmod) - byte-match a mano
typedef struct { char pad0[0xC]; float x, y, z; float a, b; int c, d; float e, f; int g; float h; int i; int j; char pad1[8]; int num; } Spr;
extern void func_216B70(Spr*, int);
int putNum(void *self, int n, float x, float y, float z)
{
    int i = 0, t = n;
    Spr s;
    do { t /= 10; i++; } while (t > 0);
    x -= (float)((6 - i) * 8);
    do {
        s.num = n % 10 + 0x1123;
        s.x = x; s.y = y; s.z = z;
        s.a = 1.0f; s.b = 1.0f;
        s.d = 0; s.c = 0;
        s.f = 1.0f; s.e = 1.0f;
        s.g = 0;
        s.h = 1.0f;
        s.i = -1;
        s.j = 0x2005;
        func_216B70(&s, 2);
        x -= 16.0f;
        n /= 10;
    } while (n > 0);
    return i;
}
