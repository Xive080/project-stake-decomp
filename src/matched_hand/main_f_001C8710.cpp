// setBGCtrlTbl__11BGCtrlClassFs @ 0x001C8710 (main) - byte-match a mano
extern int T1[]; extern int T2[];
typedef struct B { int a,b,x,c,d; } B;
void f(B* t, short i){
    t->c = T1[i];
    t->d = T2[i];
}
