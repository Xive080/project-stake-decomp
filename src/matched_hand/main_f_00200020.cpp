// initPos__6CChainFfff @ 0x00200020 (main) - byte-match a mano
// lang: c++
struct CChain { float p[3]; float q[3]; void initPos(float a,float b,float c); };
void CChain::initPos(float a,float b,float c){ p[0]=a;p[1]=b;p[2]=c; q[0]=p[0];q[1]=p[1];q[2]=p[2]; }
