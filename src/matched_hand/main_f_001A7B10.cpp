// nlCeil @ 0x001A7B10 (main) - byte-match a mano
// lang: c
extern float nlFloor(float);
float nlCeil(float a){ return -nlFloor(-a); }
