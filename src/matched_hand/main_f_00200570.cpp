// postMove__6CChainFv @ 0x00200570 (main) - byte-match a mano
typedef struct CChain {
    float p[3]; float q[3]; float v[3]; char pad0[0x48]; float k; float m[3]; char pad1[8]; unsigned flag;
} CChain;
void postMove(CChain *c) {
    c->v[0] = c->k * (c->p[0] - c->q[0]);
    c->v[1] = c->k * (c->p[1] - c->q[1]);
    c->v[2] = c->k * (c->p[2] - c->q[2]);
    if (c->flag & 1) {
        if (c->v[0] < -c->m[0]) c->v[0] = -c->m[0];
        if (c->v[1] < -c->m[1]) c->v[1] = -c->m[1];
        if (c->v[2] < -c->m[2]) c->v[2] = -c->m[2];
        if (c->v[0] > c->m[0]) c->v[0] = c->m[0];
        if (c->v[1] > c->m[1]) c->v[1] = c->m[1];
        if (c->v[2] > c->m[2]) c->v[2] = c->m[2];
    }
    c->q[0] = c->p[0]; c->q[1] = c->p[1]; c->q[2] = c->p[2];
}
