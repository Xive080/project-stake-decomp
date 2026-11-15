// setLink__12CTrnBoxPointFP12CTrnBoxPoint @ 0x0021AEA0 (main) - byte-match a mano
// lang: c++
float sqrtf_(float);
struct CTrnBoxPoint {
  float x, y, z; char pad[0x18]; float dist[32]; CTrnBoxPoint* link[32]; int n;
  void setLink(CTrnBoxPoint* o);
};
void CTrnBoxPoint::setLink(CTrnBoxPoint* o){
  float dx = x - o->x; float dy = y - o->y; float dz = z - o->z;
  float d = sqrtf_(dx*dx + dy*dy + dz*dz);
  link[n] = o; dist[n] = d; n++;
  o->link[o->n] = this; o->dist[o->n] = d; o->n++;
}
