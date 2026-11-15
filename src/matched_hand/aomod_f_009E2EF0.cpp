// setLink__9CBoxPointFP9CBoxPoint @ 0x009E2EF0 (aomod) - byte-match a mano
// lang: c++
struct CBoxPoint {
    float x, y, z;
    char pad[0x24 - 12];
    float dist[32];
    CBoxPoint *link[32];
    int n;
    void setLink(CBoxPoint *o);
};
float func_1B0AA0(float);
void CBoxPoint::setLink(CBoxPoint *o) {
    float dx = x - o->x;
    float dy = y - o->y;
    float dz = z - o->z;
    float d = func_1B0AA0(dx * dx + dy * dy + dz * dz);
    link[n] = o;
    dist[n] = d;
    n++;
    o->link[o->n] = this;
    o->dist[o->n] = d;
    o->n++;
}
