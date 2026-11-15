// entryStage__15CamPathMgrClassFv @ 0x001CC350 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { void entryBankCamPath(int); };
extern short D_500F14;
extern char gv;
extern char D_502D10[];
extern char D_5161E0[];
extern char D_002C03E0[];
extern char D_002C03E8[];
extern char *D_002C0430[];
extern int func_A10660(char *);
extern void entryBankCamPath__13EntryDatClassFi(char *, int);
struct CamPathMgrClass { void entryStage(); };
void CamPathMgrClass::entryStage()
{
    char *s;
    switch (*(short *)0x500F14) {
    case 9:
        {
            int r = func_A10660(D_502D10);
            if (r == 2) goto c2;
            if (r == 1) goto c1;
            s = D_002C03E0;
            break;
        c1: s = D_002C03E8;
            break;
        c2: s = D_002C03E8;
            break;
        }
    default:
        s = D_002C0430[gv];
        break;
    }
    while (*s != -1) {
        entryBankCamPath__13EntryDatClassFi(D_5161E0, *s++);
    }
}
