// getPos__15CTrnKomonoBase2Fv @ 0x009EDCA0 (trnmod) - byte-match a mano
// lang: c++
struct V { float x, y, z; };
struct CTrnKomonoBase2 { char pad[8]; V p; V getPos(); };
V CTrnKomonoBase2::getPos() { return p; }
