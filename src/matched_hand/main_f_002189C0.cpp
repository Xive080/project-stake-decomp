// flush__13EntryDatClassFv @ 0x002189C0 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; short a; short b; int execCore(int); void flush(); };
extern void apADXPS2_UpdateStatus__Fv(void);
void EntryDatClass::flush(){
  int i = a;
  int add = 0x100;
  if (a <= b) add = 0;
  int end = b + add;
  for (; i < end; i++) {
    if (execCore(i) != -1) {
      do { apADXPS2_UpdateStatus__Fv(); } while (execCore(i) != -1);
    }
  }
  a = b;
}
