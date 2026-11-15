// preMove__6CChainFv @ 0x00200230 (main) - byte-match a mano
// lang: c++
struct CChain {
  float x,y,z; char p0[0x0C]; float vx,vy,vz; char p1[0x44]; float f68; char p2[0x10]; float lim; int flag;
  void preMove();
};
void CChain::preMove(){
  if (flag && y <= lim) { vx *= 0.1f; vz *= 0.1f; }
  x += vx; y += vy; z += vz;
  y -= f68;
  if (flag && y < lim) y = lim;
}
