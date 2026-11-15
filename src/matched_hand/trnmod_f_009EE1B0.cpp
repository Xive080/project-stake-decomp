// addVel__12CTrn05KomonoFfff @ 0x009EE1B0 (trnmod) - byte-match a mano
// lang: c
typedef struct { char p[0x14]; float a,b,c; } K;
void f(K*k,float x,float y,float z){ k->a+=x; k->b+=y; k->c+=z; }
