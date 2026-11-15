// reqPauseUntilAllDataEntry__13PauseMgrClassFv @ 0x001F3790 (main) - byte-match a mano (break 0 como .word 13)
// lang: c++
struct PE { int a; int b; int c; int d; };
extern int cnt; extern PE tbl[];
void f(void){
    if (cnt >= 8) { asm { .word 13 } }
    PE* p = &tbl[cnt]; cnt++;
    p->a = 0;
}
