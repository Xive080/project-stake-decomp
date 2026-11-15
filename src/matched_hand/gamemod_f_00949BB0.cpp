// TexRendSetEnv__8CTexRendFi @ 0x00949BB0 (gamemod) - byte-match a mano
// lang: c++
struct CTexRend{ char pad[0x10]; int m; void TexRendSetEnv(int); };
extern "C" void f590(CTexRend*,int); extern "C" void f310(void*,int); extern "C" void f1a0(); extern "C" void f190(int,int,int);
void CTexRend::TexRendSetEnv(int a){
 f590(this,a); f310(&m,0); if(a==1) goto c1; if(a==2) goto c2; if(a==0) return; return; c2: f1a0(); c1: f190(0,0,0);
}
