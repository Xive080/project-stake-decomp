// colliFuncSub__10PeopleTaskFv @ 0x0020CCA0 (main) - byte-match a mano
// lang: c++
struct V { float x, y, z; };
class PeopleTask { public: char pad[0x30]; V *pos; char pad2[0x1CE4-0x34]; float h; V out; void colliFuncSub(); };
void PeopleTask::colliFuncSub(){
  out = *pos;
  out.y = 1.0f + (pos->y + h);
}
