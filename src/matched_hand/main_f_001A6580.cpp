// nlSetFog @ 0x001A6580 (main) - byte-match a mano
// lang: c
void nlSetFog(float a, float b){ *(volatile float*)0x306420=a; *(volatile float*)0x306424=b; }
