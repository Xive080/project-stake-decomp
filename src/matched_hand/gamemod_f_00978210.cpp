// init__10CParticlesFiiffi @ 0x00978210 (gamemod) - byte-match a mano
// lang: c++
extern int func_1A1E30(int);
struct CP { int a; int w; int h; int x; char p[0x10]; float f0; float f1; void init(int, int, float, float, int); };
void CP::init(int w_, int h_, float a_, float b_, int x_){
  w = w_; h = h_;
  a = func_1A1E30(w_ * h_);
  f0 = a_; f1 = b_; x = x_;
}
