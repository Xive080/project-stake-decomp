// setLink__6CChainFP6CChainf @ 0x002000E0 (main) - byte-match a mano
// lang: c++
struct CChain { char p[0x24]; short n; float f[8]; CChain* l[8]; void setLink(CChain*,float);};
void CChain::setLink(CChain*c,float v){ l[n]=c; f[n]=v; n++; }
