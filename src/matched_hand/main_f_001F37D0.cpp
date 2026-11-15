// reqPauseUntilOvlModEntry__13PauseMgrClassFi @ 0x001F37D0 (main) - byte-match a mano
// lang: c++
struct PE { int a; int b; int c; int d; };
extern int cnt; extern PE tbl[];
struct PauseMgrClass { void reqPauseUntilOvlModEntry(int v); };
void PauseMgrClass::reqPauseUntilOvlModEntry(int v){
    if (cnt >= 8) { asm { .word 13 } }
    PE* p = &tbl[cnt]; cnt++;
    p->a = 0;
    p->b = v;
}
