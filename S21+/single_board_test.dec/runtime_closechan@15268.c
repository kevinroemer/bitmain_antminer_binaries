// runtime.closechan
void __gostk runtime_closechan(runtime_hchan_0 *c)
{
  runtime_sudog_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_hchan_0 *v4; // r0
  runtime_sudog_0 *v5; // r0
  void *elem; // r1
  void *v7; // r1
  runtime_sudog_0 *v8; // r1
  runtime_g_0 *g; // r1
  char lo; // t1
  runtime_sudog_0 *v11; // r0
  void *v12; // r1
  runtime_sudog_0 *v13; // r1
  runtime_g_0 *v14; // r2
  char v15; // t1
  runtime_g_0 *v16; // r0
  runtime_mutex_1 *l; // [sp+4h] [bp-24h]
  runtime_mutex_1 *la; // [sp+4h] [bp-24h]
  interface__0 lb; // [sp+4h] [bp-24h]
  interface__0 lc; // [sp+4h] [bp-24h]
  runtime_sudog_0 *ptr; // [sp+8h] [bp-20h]
  runtime_sudog_0 *ptra; // [sp+8h] [bp-20h]
  runtime_g_0 *v23; // [sp+Ch] [bp-1Ch]
  runtime_sudog_0 *v24; // [sp+10h] [bp-18h]
  runtime_sudog_0 *sg; // [sp+14h] [bp-14h]
  runtime_mutex_1 *p_lock; // [sp+18h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !c )
  {
LABEL_x53C:
    lc._type = (internal_abi_Type *)&RTYPE_runtime_plainError;
    lc.data = &sCloseOfNilChan;
    runtime_gopanic(lc);
  }

  p_lock = &c->lock;
  runtime_lock2(&c->lock);
  v4 = c;
  if ( c->closed )
  {
    runtime_unlock2(p_lock);
    lb._type = (internal_abi_Type *)&RTYPE_runtime_plainError;
    lb.data = &sCloseOfClosedC;
    runtime_gopanic(lb);
    goto LABEL_x53C;
  }

  c->closed = 1;
  v23 = nullptr;
  while ( 1 )
  {
    ptr = runtime__ptr_waitq_dequeue(&v4->recvq);
    v5 = ptr;
    if ( !ptr )
    {
      break;
    }

    sg = ptr;
    elem = ptr->elem;
    if ( elem )
    {
      runtime_typedmemclr(c->elemtype, elem);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v7 = sg->elem;
        runtime_gcWriteBarrier1();
        *v1 = v8;
      }
      else
      {
        v5 = sg;
      }

      v5->elem = nullptr;
    }

    if ( HIDWORD(v5->releasetime) != 0 || LODWORD(v5->releasetime) != 0 )
    {
      runtime_nanotime1();
      LODWORD(sg->releasetime) = l;
      HIDWORD(sg->releasetime) = ptr;
      v5 = sg;
    }

    g = v5->g;
    lo = v5->g->stack.lo;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v5;
      v1[1] = (runtime_sudog_0 *)g->param;
    }

    g->param = v5;
    v5->success = 0;
    g->schedlink = (unsigned int)v23;
    v23 = g;
    v4 = c;
  }

  while ( 1 )
  {
    ptra = runtime__ptr_waitq_dequeue(&c->sendq);
    v11 = ptra;
    if ( !ptra )
    {
      break;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v12 = ptra->elem;
      runtime_gcWriteBarrier1();
      *v1 = v13;
    }

    v11->elem = nullptr;
    if ( HIDWORD(v11->releasetime) != 0 || LODWORD(v11->releasetime) != 0 )
    {
      v24 = v11;
      runtime_nanotime1();
      LODWORD(v24->releasetime) = la;
      HIDWORD(v24->releasetime) = ptra;
      v11 = v24;
    }

    v14 = v11->g;
    v15 = v11->g->stack.lo;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v11;
      v1[1] = (runtime_sudog_0 *)v14->param;
    }

    v14->param = v11;
    v11->success = 0;
    v14->schedlink = (unsigned int)v23;
    v23 = v14;
  }

  runtime_unlock2(p_lock);
  while ( 1 )
  {
    v16 = v23;
    if ( !v23 )
    {
      break;
    }

    v23 = (runtime_g_0 *)v23->schedlink;
    v16->schedlink = 0;
    runtime_systemstack();
  }
}
