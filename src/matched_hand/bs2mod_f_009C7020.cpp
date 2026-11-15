// ControlAttack__9Boss2TaskFv @ 0x009C7020 (bs2mod) - byte-match a mano
// lang: c++
struct Ent{ short a,b,c,d,e,f; short g,h; };
extern Ent D_009D7000[];
struct B2{
 char p0[0xC]; unsigned f0C; char p1[0x34-0x10]; int v34; char p2[4]; float t3C;
 char p3[0x2014-0x40]; unsigned f2014; char p4[4]; unsigned char c201C;
 char p5[0x206C-0x201D]; float f206C; char p6[4]; float f2074; char p7[4]; float f207C;
 char p8[0x20BC-0x2080]; signed char s20BC; char p9[0x20DA-0x20BD]; signed char s20DA;
 int Chk(){ return (f2014 & 0x200) ? 1 : 0; } void ControlAttack(); void AttackDamageFrame();
};
void B2::ControlAttack(){
 if(Chk()){
  Ent* e=&D_009D7000[s20BC];
  if(v34 != e->a){ f0C &= 0xEFFFFFFF; f2014 &= ~0x200; return; }
  switch(s20DA){
  default: return;
  case 0:
   if(!(t3C < (float)e->e)){
    AttackDamageFrame();
    if(s20BC==0x17){ s20DA=0xA; f0C|=0x8000; }
    else if(e->f < e->e) s20DA++;
    else s20DA=0xA;
   }
   break;
  case 1:
   if(!(t3C <= (float)(e->e+5))){ f0C &= 0xEFFFFFFF; s20DA=0x14; }
   break;
  case 0xA:
   if(!(t3C < (float)e->f)){ AttackDamageFrame(); s20DA++; }
   break;
  case 0xB:
   if(!(t3C <= (float)(e->f+5))){ f0C &= 0xEFFFFFFF; s20DA=0x14; }
   break;
  case 0x14:
   if(!c201C){ f2074=0.120000005f; f206C=f2074*f207C; f2014 &= ~0x200; }
   s20DA++;
  case 0x15:
   if(!(t3C+f206C < (float)e->c)) f2014 &= ~0x200;
   break;
  }
 }
}
