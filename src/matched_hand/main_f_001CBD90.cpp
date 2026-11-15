// init__15CamPathMgrClassFv @ 0x1CBD90 (main) - byte-match a mano
struct A { int v; int w; };
struct B { int v; int a,b,c; };
extern int gp_var;
extern struct A TA[];
extern struct B TB[];
#define S1 (*(short*)0x30909E)
#define S2 (*(short*)0x3091BC)
#define S3 (*(short*)0x3091BE)
void init(void){
  int i; struct A *a; struct B *b;
  S1=18; S2=0; S3=-1;
  a=TA; i=0;
  do { i++; a->v=0; a++; } while(i<0x2B6);
  b=TB; i=0;
  do { i++; b->v=0; b++; } while(i<0x13);
  gp_var=0;
}
