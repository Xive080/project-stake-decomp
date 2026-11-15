// threadCtrl__11SystemTask2Fv @ 0x001A3D70 (main) - byte-match a mano
// lang: c
struct Node { void (*fn)(void*); void *arg; int p8, pc; struct Node *next; };
struct ST2 { char pad[0x34]; struct Node *head; struct Node *cur; };
void threadCtrl(struct ST2 *t) {
    struct Node *n = t->head;
    do { t->cur = n; n->fn(n->arg); n = n->next; } while (n);
}
