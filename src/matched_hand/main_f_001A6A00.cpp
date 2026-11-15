// nlLightPos @ 0x001A6A00 (main) - byte-match a mano
// lang: c
typedef struct {char p[0x40]; float pos[3]; char q[0x10]; float att[3]; char r[0xD0-0x68];} L2;
extern L2 lights[];
void nlLightPos(int i,float x,float y,float z){ L2*l=&lights[i]; l->pos[0]=x;l->pos[1]=y;l->pos[2]=z;}
