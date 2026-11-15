// CtrlPost__6TBoss5Fv @ 0x009C5500 (bs5mod) - byte-match a mano
// lang: c
extern void ControlEffect__6TBoss5Fv(void*);
extern void UpdateMotionFrame__6TBoss5Fv(void*);
extern void EntryCameraTarget__6TBoss5Fv(void*);
extern void EntryCollision__6TBoss5Fv(void*);
void f(char *p){
  if (*(char*)(p+0x1D74) == 0) {
    ControlEffect__6TBoss5Fv(p);
    UpdateMotionFrame__6TBoss5Fv(p);
    EntryCameraTarget__6TBoss5Fv(p);
    EntryCollision__6TBoss5Fv(p);
    *(int*)(p+0x1E4C) += 1;
  }
}
