// runtime.recv
void __gostk runtime_recv(runtime_hchan_0 *c, runtime_sudog_0 *sg, void *ep, func unlockf, int skip)
{
  runtime_sudog_0 **v5; // r8
  int v6; // r10
  int v7; // r1
  runtime_hchan_0 *v8; // r0
  char *v9; // r1
  uint v10; // r1
  runtime_sudog_0 *v11; // r0
  char g; // t1
  void *elem; // r1
  runtime_sudog_0 *v14; // r1
  runtime_g_0 *v15; // r0
  char lo; // t1
  runtime_sudog_0 *v17; // r1
  int64 typ; // [sp+4h] [bp-20h]
  char *qp; // [sp+10h] [bp-14h]
  runtime_g_0 *gp; // [sp+14h] [bp-10h]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = c;
  if ( c->dataqsiz )
  {
    v9 = (char *)c->buf + c->elemsize * c->recvx;
    if ( ep )
    {
      qp = (char *)c->buf + c->elemsize * c->recvx;
      runtime_typedmemmove(c->elemtype, ep, v9);
      v8 = c;
      v9 = qp;
    }

    runtime_typedmemmove(v8->elemtype, v9, sg->elem);
    v10 = c->recvx + 1;
    c->recvx = v10;
    if ( c->dataqsiz == v10 )
    {
      c->recvx = 0;
    }

    c->sendx = c->recvx;
  }

  else if ( ep )
  {
    runtime_recvDirect(c->elemtype, sg, ep);
  }

  v11 = sg;
  g = (char)sg->g;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    elem = sg->elem;
    runtime_gcWriteBarrier1();
    *v5 = v14;
  }

  v11->elem = nullptr;
  gp = v11->g;
  (*unlockf)();
  v15 = gp;
  lo = gp->stack.lo;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v17 = sg;
    *v5 = sg;
    v5[1] = (runtime_sudog_0 *)v15->param;
  }
  else
  {
    v17 = sg;
  }

  v15->param = v17;
  v17->success = 1;
  if ( HIDWORD(v17->releasetime) != 0 || LODWORD(v17->releasetime) != 0 )
  {
    runtime_nanotime1();
    sg->releasetime = typ;
  }

  runtime_systemstack();
}
