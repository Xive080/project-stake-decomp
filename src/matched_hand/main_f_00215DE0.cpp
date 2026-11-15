// Entry__16CPutEntryControlFP9CPutEntryi @ 0x00215DE0 (main) - byte-match a mano
// lang: c++
struct E { E* next; };
struct C { E* head; E* tail; void Entry(E* e, int f); };
void C::Entry(E* e, int f){
  E* p = head;
  for (; p; p = p->next) if (p == e) return;
  e->next = 0;
  p = head;
  if (!p) { tail = e; head = e; }
  else if (f) { tail->next = e; tail = e; }
  else { e->next = p; head = e; }
}
