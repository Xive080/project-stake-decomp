// killLink__6CChainFv @ 0x00200110 (main) - byte-match a mano
// lang: c++
struct CChain { char p0[0x24]; short n; short pad; int a[8]; int b[8];
 void killLink(); };
void CChain::killLink(){ int i; for(i=0;i<n;i++){ b[i]=0; a[i]=0; } n=0; }
