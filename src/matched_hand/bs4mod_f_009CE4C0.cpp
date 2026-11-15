// Byte-match verificado contra SCES_504.11 con mwcps2-2.4-001213, flags: -O4,p (probado en -lang c y -lang c++)
// FallGareki__6TBoss4Fi @ 0x9CE4C0
typedef struct { int v; char pad[8]; char st; char pad2[15]; } G_9CE4C0;
typedef struct { char pad[7544]; int x; char pad1[948]; G_9CE4C0 g[1]; } T_9CE4C0;
void f_009CE4C0_h(T_9CE4C0 *a0, int a1) {
    a0->g[a1].st = 0;
    a0->x = 0;
}
