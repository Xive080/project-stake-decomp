// AttackDamageFrame__6TBoss5Fi @ 0x009C6180 (bs5mod) - byte-match a mano
// lang: c
void DamageToPlayer(void *t);
void new_Boss5Sphere(void *t);
void new_Boss5XIce(void *t);
void f(char *t, int a1){
  if (t[0x1F2C] != 1) {
    if (t[0x1F2C] != 0) DamageToPlayer(t); else new_Boss5Sphere(t);
  } else {
    if (a1 == 0) new_Boss5XIce(t);
  }
}
