// entryBankSpr__13EntryDatClassFi @ 0x002191B0 (main) - byte-match a mano
typedef struct { int cmd; int pad; int arg; int z; } Req;
typedef struct { Req r[256]; short a; short wr; } ED;
extern void incReqWrPtr(ED*);
void entryBankSpr(ED *d, int n){
  Req *r = &d->r[d->wr];
  r->cmd = 9; r->arg = n; r->z = 0;
  incReqWrPtr(d);
  r = &d->r[d->wr];
  r->cmd = 5; r->arg = n; r->z = 0;
  incReqWrPtr(d);
}
