// GetMojiCodeNo2__8MojiUchiFPCc @ 0x00223C30 (main) - byte-match a mano
// lang: c
int GetMojiCodeNo2(void *self, const char *s){
    int c = *s;
    int r;
    if (c >= 0x30 && c < 0x3A) return c - 0x30;
    if (c >= 0x61 && c < 0x7B) return c - 0x57;
    return r;
}
