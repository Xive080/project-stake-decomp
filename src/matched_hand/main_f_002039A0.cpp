// getLMBlock__11PalMgrClassFv @ 0x002039A0 (main) - byte-match a mano
// lang: c++
extern int lmtab[];
struct PalMgrClass { int a,b,idx; int getLMBlock(); };
int PalMgrClass::getLMBlock(){
 if (idx == 0x200) { asm { .word 0x1000FFFF } asm { nop } } int i = idx; idx = i + 1; return lmtab[i];
}
