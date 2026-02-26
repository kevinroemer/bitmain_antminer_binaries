// runtime.send
void __gostk runtime_send(runtime_hchan_0 *c, runtime_sudog_0 *sg, void *ep, func unlockf, int skip)
{
  runtime_sudog_0 **v5; // r8
  int v6; // r10
  int v7; // r1
  runtime_sudog_0 *v8; // r0
  void *elem; // r1
  runtime_sudog_0 *v10; // r1
  runtime_g_0 *v11; // r0
  char lo; // t1
  runtime_sudog_0 *v13; // r1
  int64 v14; // [sp+4h] [bp-1Ch]
  runtime_g_0 *gp; // [sp+10h] [bp-10h]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = sg;
  if ( sg->elem )
  {
    runtime_sendDirect(c->elemtype, sg, ep);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      elem = sg->elem;
      runtime_gcWriteBarrier1();
      *v5 = v10;
    }
    else
    {
      v8 = sg;
    }

    v8->elem = nullptr;
  }

  gp = v8->g;
  (*unlockf)();
  v11 = gp;
  lo = gp->stack.lo;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v13 = sg;
    *v5 = sg;
    v5[1] = (runtime_sudog_0 *)v11->param;
  }
  else
  {
    v13 = sg;
  }

  v11->param = v13;
  v13->success = 1;
  if ( HIDWORD(v13->releasetime) != 0 || LODWORD(v13->releasetime) != 0 )
  {
    runtime_nanotime1();
    sg->releasetime = v14;
  }

  runtime_systemstack();
}
