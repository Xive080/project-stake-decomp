// nlObjPutCategoryEntry @ 0x001A82E0 (main) - byte-match a mano
// lang: c
extern void nlObjPutEntry(int *o, long long a, long long c, float f);
void nlObjPutCategoryEntry(int *o, long long c){
 if (*o == 0x1000) nlObjPutEntry(o, 0, c, 1.0f);
}
