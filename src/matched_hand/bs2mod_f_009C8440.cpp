// prtsDispFunc__9Boss2TaskFP7_BODYPT @ 0x009C8440 (bs2mod) - byte-match a mano
// lang: c
typedef struct { char pad[0x20]; short s20; } B;
typedef struct { char p[0xC]; unsigned f; char q[0x5C-0x10]; short m; } T;
extern void LookAtTarget(T*,B*), DispParts(T*,B*), DispPartsX(T*,B*);
void prtsDispFunc(T *t, B *b){
  if(b->s20==2 && !(t->f & 0x80000 ? 1:0)) LookAtTarget(t,b);
  switch(t->m){ case 0x12: DispParts(t,b); return; case 0x13: DispPartsX(t,b); return; }
}
