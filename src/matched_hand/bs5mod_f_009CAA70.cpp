// CheckSwimMotion__6TBoss5Fv @ 0x009CAA70 (bs5mod) - byte-match a mano
// lang: c
struct B{int p[13];int st;int q[(0x1E40-0x38)/4];unsigned fl;};
void sw(struct B *t){
 int s=t->st;
 if(s!=0x1DC && s!=0x1DA && s!=0x1D8) t->fl &= 0xFFFDFFFF;
 else t->fl |= 0x20000;
}
