// prtsDispFunc__9Boss3TaskFP7_BODYPT @ 0x009C7440 (bs3mod) - byte-match a mano
// lang: c++
struct _BODYPT;
struct B3 { char p[0x5C]; short k; void DispParts(_BODYPT*); void DispPartsX(_BODYPT*); void prtsDispFunc(_BODYPT *b); };
void B3::prtsDispFunc(_BODYPT *b){ short k = this->k; switch (k) { case 0x14: DispParts(b); return; case 0x15: DispPartsX(b); return; } }
