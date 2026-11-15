// nlLightAttenuation @ 0x001A6A30 (main) - byte-match a mano
// lang: c
typedef struct {char p[0x40]; float pos[3]; char q[0x10]; float att[3]; char r[0xD0-0x68];} L2;
extern L2 lights[];
void nlLightAttenuation(int i,float x,float y,float z){ L2*l=&lights[i]; l->att[0]=x;l->att[1]=y;l->att[2]=z;}
