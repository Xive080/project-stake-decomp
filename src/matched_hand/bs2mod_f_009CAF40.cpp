// SetHeight__9Boss2TaskFv @ 0x009CAF40 (bs2mod) - byte-match a mano
// lang: c++
struct V3 { float x, y, z; };
struct Boss2Task {
  char p0[0x10]; unsigned fl; char p14[0x30-0x14]; V3* e; char pad[0x2105-0x34]; char c2105;
  void SetHeight();
};
struct Boss2Task; extern float func_951300(Boss2Task*, V3*);
extern float func_1B0AA0(float);
void Boss2Task::SetHeight(){
  V3 v = *e;
  float h; float d;
  v.y += 6.0f;
  h = func_951300(this, &v);
  d = e->y;
  if (d <= h) goto L1;
  d = d - h;
  if (func_1B0AA0(d * d) <= 10.0f) goto L1;
  { int b = (fl & 0x40) ? 1 : 0;
  if (!b) { fl |= 0x40; c2105 = 0; } }
  return;
L1:
  { int b = (fl & 0x40) ? 1 : 0;
  if (!b) e->y = h; }
}
