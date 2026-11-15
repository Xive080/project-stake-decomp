// nlObjPut @ 0x001A8200 (main) - byte-match a mano
// lang: c
extern void nlObjPut_i(int*);
extern void nlObjPutEntry(int*, int, int, float);
void nlObjPut(int *p) {
    if (p[0] == 0x1000) {
        if (*(unsigned*)((char*)p + (p[11] * 4 + 12) * 4 + 0x11C) & 0x200000) {
            nlObjPutEntry(p, 0, 0, 0.0f);
        } else {
            nlObjPut_i(p);
        }
    }
}
