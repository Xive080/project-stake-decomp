// setObjScaleXYZ__7CFcvTRSFfff @ 0x001E79E0 (main) - byte-match a mano
typedef struct { char p[0xD8]; float a,b,c; char q[8]; unsigned fl; } T;
void f(T*t,float x,float y,float z){ t->a=x;t->b=y;t->c=z; t->fl|=4; }
