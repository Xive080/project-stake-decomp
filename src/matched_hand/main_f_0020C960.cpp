// oskDispFunc__10PeopleTaskFii @ 0x0020C960 (main) - byte-match a mano
// lang: c++
extern void nlSetScaleFactor(float);
extern void PutPolyMat(int);
struct PeopleTask { char p[0x1CD0]; float sc; void oskDispFunc(int,int);};
void PeopleTask::oskDispFunc(int a,int b){ nlSetScaleFactor(sc); PutPolyMat(a); }
