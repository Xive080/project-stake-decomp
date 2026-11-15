// CtrlPre__15TBS6MaskFeatherFv @ 0x009D25E0 (bs6mod) - byte-match a mano
void f(char *p){
  float t = (float)*(int*)(p+4) / (float)*(int*)(p+8) - 0.5f;
  *(float*)(p+0xC) = -0.6f * t;
  *(float*)(p+0x10) = -0.3f * t;
}
