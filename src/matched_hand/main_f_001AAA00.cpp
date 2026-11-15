// nlObjPutSetFadeColor @ 0x001AAA00 (main) - byte-match a mano
// lang: c
extern void nlObjPutSetFadeColorBase(float,float,float);
extern void nlObjPutSetFadeColorOffset(float,float,float);
void nlObjPutSetFadeColor(float a,float b,float c){
 nlObjPutSetFadeColorBase(a,b,c);
 nlObjPutSetFadeColorOffset(a,b,c);
}
