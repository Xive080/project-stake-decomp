// DispE__10JimakuTaskFv @ 0x0094ED40 (gamemod) - byte-match a mano
// lang: c++
struct A { int x; unsigned id; };
struct B { const char *name; };
struct JimakuTask {
  int pad; A *a; B *b; int pad2[2]; short w; short h;
  void DispE();
};
extern void EngJimaPut(unsigned, const char*, float);
void JimakuTask::DispE(){
  EngJimaPut(a->id, b->name, (float)h / (float)w);
}
