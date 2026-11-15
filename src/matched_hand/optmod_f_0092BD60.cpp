// setFade__10CCsoptItemFfff @ 0x0092BD60 (optmod) - byte-match a mano
// lang: c++
struct CCsoptItem { char pad[0xD4]; float a, b, c; int d; unsigned flags; void setFade(float x, float y, float z); };
void CCsoptItem::setFade(float x, float y, float z) { a = x; b = y; c = z; flags |= 1; }
