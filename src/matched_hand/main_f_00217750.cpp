// muteSound__13SoundMgrClassFv @ 0x00217750 (main) - byte-match a mano
// lang: c++
extern void nlsndSetStreamVolume(int,int,int);
extern void nlsndSetBankVolume(int,int);
struct SoundMgrClass { void muteSound(); };
void SoundMgrClass::muteSound(){
  nlsndSetStreamVolume(0,0,0);
  for (int i = 2; i < 7; i++) nlsndSetBankVolume(i, 0);
}
