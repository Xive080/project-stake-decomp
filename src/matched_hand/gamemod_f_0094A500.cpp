// Colli__9CBlurLineFv @ 0x0094A500 (gamemod) - byte-match a mano
struct B { float *p; float pad; float q; };
void f(struct B* b){ float *a=&b->p[1]; if(*a<0.0f){ *a=-*a; if(b->q<0.0f) b->q=-b->q; } }
