// actDelete__9Boss6TaskFv @ 0x009C7E80 (bs6mod) - byte-match a mano
// lang: c
extern void AtcPlFlgClear__9Boss6TaskFv(void*);
extern void DecNowEnemyNumChk__9Boss6TaskFv(void*);
extern void FinishTask__9Boss6TaskFv(void*);
int f(char *p){
  switch (*(unsigned char*)(p+0x1E61)) {
  case 0:
    *(int*)(p+0xC) |= 0x4000000;
    AtcPlFlgClear__9Boss6TaskFv(p);
    *(int*)(p+0xC) |= 0x4000;
    *(int*)(p+0x10) |= 0x20;
    *(int*)(p+0x18) = 0;
    DecNowEnemyNumChk__9Boss6TaskFv(p);
    *(unsigned char*)(p+0x1E61) += 1;
    break;
  case 1:
    FinishTask__9Boss6TaskFv(p);
    break;
  }
  return 0;
}
