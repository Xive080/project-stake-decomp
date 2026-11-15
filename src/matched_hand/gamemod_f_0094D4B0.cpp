// PostPut__17TBsickleShutsugenFv @ 0x0094D4B0 (gamemod) - byte-match a mano
// lang: c++
struct T { char pad[0x1BC]; float a; float b; char pad2[0x918-0x1C4]; char f; void PostPut(); };
void T::PostPut(){ if (f) a += b; }
