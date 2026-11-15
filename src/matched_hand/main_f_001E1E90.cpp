// entryExec_SeekEndWait__13EnVtxMgrClassFP11DATAENT_REQ @ 0x001E1E90 (main) - byte-match a mano
// lang: c++
extern "C" void ADXF_ReadNw32(int,int,int);
extern int g_h[]; extern int g_sz[]; extern volatile int g_b[];
struct DATAENT_REQ{ char pad[12]; int st; };
struct EnVtxMgrClass{ int entryExec_SeekEndWait(DATAENT_REQ*); };
int EnVtxMgrClass::entryExec_SeekEndWait(DATAENT_REQ* r){ ADXF_ReadNw32(g_h[0], g_sz[0]/2048, g_b[0]); r->st=2; return 1; }
