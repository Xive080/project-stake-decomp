// freeBankSpr__13EntryDatClassFi @ 0x00219220 (main) - byte-match a mano
typedef struct { int cmd; int pad; int arg; int z; } Req;
typedef struct { Req r[256]; short a; short wr; } ED;
extern void incReqWrPtr(ED*);
void freeBankSpr(ED *d, int n){
  Req *r = &d->r[d->wr];
  r->cmd = 10; r->arg = n; r->z = 0;
  incReqWrPtr(d);
  r = &d->r[d->wr];
  r->cmd = 6; r->arg = n; r->z = 0;
  incReqWrPtr(d);
}
