// PutAll__16CPutEntryControlFv @ 0x00215E50 (main) - byte-match a mano
// lang: c++
struct N { N *next; virtual void f0(); };
struct C { N *head; void PutAll(); };
void C::PutAll() {
    for (N *n = head; n; n = n->next) n->f0();
}
