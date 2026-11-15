// oskDispFunc__10MotObjTaskFii @ 0x001FFE70 (main) - byte-match a mano
// lang: c++
extern void nlSetScaleFactor(float);
extern void PutPolyMat(int);
struct MotObjTask { char p[0x1CA0]; float sc; void oskDispFunc(int,int);};
void MotObjTask::oskDispFunc(int a,int b){ nlSetScaleFactor(sc); PutPolyMat(a); }
