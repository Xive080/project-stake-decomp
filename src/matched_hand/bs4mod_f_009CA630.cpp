// prtsDispFunc__6TBoss4FP7_BODYPT @ 0x009CA630 (bs4mod) - byte-match a mano
// lang: c
typedef struct { char pad[0x20]; short s20; } B;
typedef struct { char p[0xC]; unsigned f; char q[0x5C-0x10]; short m; char r[0x2125-0x5E]; signed char c; } T;
extern void LookAtTarget(T*,B*), DispParts(T*,B*), DispPartsX(T*,B*), DispPartsXX(T*,B*);
void prtsDispFunc(T *t, B *b){
  if(b->s20==2 && !(t->f & 0x80000 ? 1:0)) LookAtTarget(t,b);
  if (t->c <= 0) {
    switch(t->m){ case 25: DispParts(t,b); return; case 28: DispPartsX(t,b); return; case 29: DispPartsXX(t,b); return; }
  }
}
