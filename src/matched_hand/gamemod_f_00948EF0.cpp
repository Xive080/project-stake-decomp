// ControlLifeMeter__10CLifeMeterFv @ 0x00948EF0 (gamemod) - byte-match a mano
// lang: c++
struct L { int p0, p4, p8; float tgt; float cur; float inc; float dec; int n; int n2; void ControlLifeMeter(); };
void L::ControlLifeMeter() {
  if (cur < tgt) {
    cur = cur + inc;
    if (cur > tgt) cur = tgt;
  } else if (cur > tgt) {
    cur = cur - dec;
    if (cur < tgt) cur = tgt;
  }
  if (cur == 0.0f) {
    if (n >= 0) n = n - 1;
  } else {
    n = n2;
  }
}
