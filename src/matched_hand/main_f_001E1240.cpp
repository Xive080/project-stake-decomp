// ctrl__13FcvEffectTaskFv @ 0x1E1240 (main) - byte-match a mano
// lang: c++
struct FcvEffect { void ctrl(float); };
struct PauseMgrClass { char d[0x40]; int get(); };
extern PauseMgrClass pm;
void TaskClose();
struct FcvEffectTask {
  char pad[0x40]; float f40; float f44; float f48; FcvEffect e;
  void ctrl();
};
void FcvEffectTask::ctrl() {
  e.ctrl(f40);
  if (pm.get() <= 0) {
    f40 += f48;
    if (!(f40 < f44)) TaskClose();
  }
}
