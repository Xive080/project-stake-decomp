// nlGraphEntryLabelID @ 0x001B14B0 (main) - byte-match a mano
// lang: c
extern int nlGraphSetLABEL(int a, int b);
extern int gLabel;
int nlGraphEntryLabelID(void){
    int id = gLabel;
    nlGraphSetLABEL(id, -1);
    gLabel++;
    return id;
}
