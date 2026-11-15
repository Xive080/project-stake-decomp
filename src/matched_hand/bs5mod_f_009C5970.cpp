// UpdateMotionFrame__6TBoss5Fv @ 0x009c5970 (bs5mod) - byte-match a mano
typedef struct B { char p0[0xC]; unsigned flags; char p1[0x2C]; float x; float y; char p2[0x1E98]; float dx; float dy; } B;
void f(B *t){
  int c = (t->flags & 0x4000) ? 1 : 0;
  if (!c) { t->x += t->dx; t->y += t->dy; }
}
