// resetPosZ__19CCompositeCsoptItemFv @ 0x0092C570 (optmod) - byte-match a mano
// lang: c++
struct Ch { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();};
struct B { char pad[0xE8]; Ch *c[16]; void put(); void resetPosZ(); };
struct D : B { void put(); void resetPosZ(); };
void D::resetPosZ(){
 B::resetPosZ();
 for(int i=0;i<16;i++){
  if(c[i]) c[i]->a10();
 }
}
