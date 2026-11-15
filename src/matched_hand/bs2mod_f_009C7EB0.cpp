// BodyInit__9Boss2TaskFv @ 0x009C7EB0 (bs2mod) - byte-match a mano
// lang: c
void f(char *p){
  switch (*(short*)(p+0x5C)) {
  case 0x12:
    *(char*)(p+0x201F) = 0x14;
    return;
  case 0x13:
    *(char*)(p+0x201F) = 0x12;
    *(int*)(p+0x2014) |= 0x100;
    *(int*)(p+0x6F0) |= 0x10;
    *(int*)(p+0x728) = 0x1ECD0F8;
    *(int*)(p+0xAB0) |= 0x10;
    *(int*)(p+0xAE8) = 0x1ECD0F8;
    return;
  }
}
