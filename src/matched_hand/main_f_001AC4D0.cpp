// nlMakeProjConvMat @ 0x001AC4D0 (main) - byte-match a mano
// lang: c
extern float gA, gB, gC, gD;
void nlMakeProjConvMat(float *m){
 m[0]=0.5f*gA; m[1]=0; m[2]=0; m[3]=0; m[4]=0;
 m[5]=0.5f*(-gB); m[6]=0; m[7]=0; m[8]=0; m[9]=0; m[10]=1.0f; m[11]=0;
 m[12]=gC+0.5f*gA; m[13]=gD+0.5f*gB; m[14]=0; m[15]=1.0f;
}
