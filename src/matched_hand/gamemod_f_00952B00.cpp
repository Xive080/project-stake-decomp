// PostDisp__13EnVampireTaskFv @ 0x00952B00 (gamemod) - byte-match a mano
// lang: c++
struct T { char p[0x30]; float x,y,z; };
struct E { char p0[0x30]; T *t; char p1[0xBBC-0x34]; float a,b,c; void PostDisp(); };
extern void Enemy_Set_ColliBuff(E*);
void E::PostDisp(){ T*q=t; q->x=a; q->y=b; q->z=c; Enemy_Set_ColliBuff(this); }
