// dispLifePtclPut__10PlayerTaskFv @ 0x002120C0 (main) - byte-match a mano
typedef struct E { float x,y,z; int pa[3]; int on; int m; int c; int p2; int g; int p3[3]; float s; int pad[1]; } E;
typedef struct PT { char pad[0x1CB8]; int mode; char p2[8]; E e[32]; } PT;
extern signed char gb;
extern void f834(void); extern void f808(float,float,float); extern void f55c(int); extern void f27c(int);
extern void f6cc(float,float,float); extern void nlSetScaleFactor(float); extern void PutPolyMatCE(int,int);
void disp(PT *t){
  int i; E *e;
  if (gb) return;
  e = t->e;
  asm { .word 0x4bede37d }
  asm { .word 0x4bedeb7d }
  asm { .word 0x4bedf37d }
  asm { .word 0x4bedfb7d }
  i = 0;
  do {
    if (e->on != 0) {
    f834();
    f808(e->x,e->y,e->z);
    f55c(e->g);
    f27c(e->c);
    f6cc(e->s,e->s,e->s);
    nlSetScaleFactor(e->s);
    if (t->mode == 0) PutPolyMatCE(e->m % 10 + 0x10102, 1);
    else PutPolyMatCE(e->m % 10 + 0x10136, 1);
    }
    i++; e++;
  } while (i<32);
  asm { .word 0x4bff6b7e }
  asm { .word 0x4bfe6b7e }
  asm { .word 0x4bfd6b7e }
  asm { .word 0x4bfc6b7e }
}
