// setAddObj__8ItemTaskFii @ 0x9E23A0 (aomod) - byte-match a mano [verificado con -lang c++ -O4,p]
struct ItemTask {
    char pad[368];
    int obj[4];
    int val[4];
    int n;
    void setAddObj(int a, int b);
};

void ItemTask::setAddObj(int a, int b) {
    if (n < 4) {
        obj[n] = a;
        val[n] = b;
        n++;
    }
}
