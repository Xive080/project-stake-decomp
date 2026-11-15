// compareNumber__16StBranchMgrClassFv @ 0x0097EF80 (gamemod) - byte-match a mano
// lang: c++
struct S { int *p; int val; int compareNumber(); };
extern char g_byte;
int S::compareNumber()
{
    int r = 1;
    switch (*p++) {
    case 0: { int *q = p; int v = val; p = q + 1; if (!(v < *q)) r = 0; break; }
    case 1: { int *q = p; int v = val; p = q + 1; if (!(v > *q)) r = 0; break; }
    }
    if (!r) g_byte = *(char*)p;
    else p++;
    return r;
}
