// runtime.chanrecv
retval_15664 __gostk runtime_chanrecv(runtime_hchan_0 *c, void *ep, bool block)
{
  _DWORD *v3; // r8
  runtime_g_0 *v4; // r10
  uintptr stackguard0; // r1
  runtime_hchan_0 *v6; // r0
  int v7; // r2
  void *v8; // r2
  func_ptr_runtime_g_comma_unsafe_Pointer_bool v9; // r3
  runtime_hchan_0 *v10; // r0
  int elemsize; // r3
  char *src; // r1
  uint v13; // r1
  runtime_sudog_0 *v14; // r0
  void *v15; // r2
  runtime_sudog_0 *v16; // r2
  char lo; // t1
  runtime_hchan_0 *v18; // r5
  runtime_sudog_0 *next; // r8
  runtime_sudog_0 *last; // r8
  runtime_sudog_0 *v21; // r9
  runtime_sudog_0 *prev; // r8
  func_ptr_runtime_g_comma_unsafe_Pointer_bool unlockf; // [sp+4h] [bp-38h]
  void *ptr; // [sp+8h] [bp-34h]
  runtime_sudog_0 *ptra; // [sp+8h] [bp-34h]
  func_ptr_runtime_g_comma_unsafe_Pointer_bool v26; // [sp+1Ch] [bp-20h]
  void *v27; // [sp+20h] [bp-1Ch]
  char *qp; // [sp+24h] [bp-18h]
  runtime_mutex_1 *l; // [sp+2Ch] [bp-10h]
  void (*v30[2])(void); // [sp+34h] [bp-8h] BYREF
  retval_15664 result; // [sp+4Ch] [bp+10h]

  stackguard0 = v4->stackguard0;
  v6 = c;
  if ( c )
  {
    if ( c->timer )
    {
      runtime__ptr_timer_maybeRunChan(c->timer);
      v6 = c;
    }

    if ( block )
    {
      v7 = 0;
    }
    else
    {
      LOBYTE(ptr) = runtime_empty(v6);
      v7 = (unsigned __int8)ptr;
      v6 = c;
    }

    if ( v7 )
    {
      internal_runtime_atomic_Load();
      if ( !ptr )
      {
        result.selected = 0;
        result.received = 0;
        return result;
      }

      LOBYTE(ptr) = runtime_empty(c);
      if ( (_BYTE)ptr )
      {
        if ( ep )
        {
          runtime_typedmemclr(c->elemtype, ep);
        }

        result.selected = 1;
        result.received = 0;
        return result;
      }

      v6 = c;
    }

    if ( HIDWORD(runtime_blockprofilerate) == 0 && (_DWORD)runtime_blockprofilerate != 0
      || HIDWORD(runtime_blockprofilerate) != 0 )
    {
      runtime_nanotime1();
      v8 = ptr;
      v9 = unlockf;
      v6 = c;
    }
    else
    {
      v8 = nullptr;
      v9 = nullptr;
    }

    v26 = v9;
    v27 = v8;
    l = &v6->lock;
    runtime_lock2(&v6->lock);
    v10 = c;
    if ( c->closed )
    {
      if ( !c->qcount )
      {
        runtime_unlock2(l);
        if ( ep )
        {
          runtime_typedmemclr(c->elemtype, ep);
        }

        result.selected = 1;
        result.received = 0;
        return result;
      }
    }
    else
    {
      ptra = runtime__ptr_waitq_dequeue(&c->sendq);
      if ( ptra )
      {
        v30[0] = (void (*)(void))runtime_chanrecv_func1;
        v30[1] = (void (*)(void))c;
        runtime_recv(c, ptra, ep, v30, 3);
        result.selected = 1;
        result.received = 1;
        return result;
      }

      v10 = c;
    }

    if ( v10->qcount )
    {
      elemsize = v10->elemsize;
      src = (char *)v10->buf + elemsize * v10->recvx;
      if ( ep )
      {
        qp = (char *)v10->buf + elemsize * v10->recvx;
        runtime_typedmemmove(v10->elemtype, ep, src);
        v10 = c;
        src = qp;
      }

      runtime_typedmemclr(v10->elemtype, src);
      v13 = c->recvx + 1;
      c->recvx = v13;
      if ( c->dataqsiz == v13 )
      {
        c->recvx = 0;
      }

      --c->qcount;
      runtime_unlock2(l);
      result.selected = 1;
      result.received = 1;
    }
    else
    {
      if ( block )
      {
        v14 = runtime_acquireSudog();
        v14->releasetime = 0;
        if ( v27 != nullptr || v26 != nullptr )
        {
          LODWORD(v14->releasetime) = -1;
          HIDWORD(v14->releasetime) = -1;
        }

        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          v15 = ep;
          *v3 = ep;
          v3[1] = v14->elem;
          v3[2] = v14->waitlink;
        }
        else
        {
          v15 = ep;
        }

        v14->elem = v15;
        v16 = nullptr;
        v14->waitlink = nullptr;
        lo = v4->stack.lo;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier7();
          *v3 = v14;
          v3[1] = v4->waiting;
          v3[2] = v4;
          v3[3] = v14->g;
          v18 = c;
          v3[4] = c;
          v3[5] = v14->c;
          v3[6] = v4->param;
        }
        else
        {
          v18 = c;
        }

        v4->waiting = v14;
        v14->g = v4;
        v14->isSelect = 0;
        v14->c = v18;
        v4->param = nullptr;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          next = v14->next;
          runtime_gcWriteBarrier1();
          next->g = (runtime_g_0 *)next;
        }

        v14->next = v16;
        last = v18->recvq.last;
        if ( last )
        {
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v21 = v18->recvq.last;
            runtime_gcWriteBarrier5();
            last->g = (runtime_g_0 *)last;
            last->next = v14->prev;
            last->prev = v14;
            last->elem = last->next;
            LODWORD(last->acquiretime) = v18->recvq.last;
          }

          v14->prev = last;
          last->next = v14;
          v18->recvq.last = v14;
        }
        else
        {
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            prev = v14->prev;
            runtime_gcWriteBarrier4();
            prev->g = (runtime_g_0 *)prev;
            prev->next = v14;
            prev->prev = v18->recvq.first;
            prev->elem = v18->recvq.last;
          }

          v14->prev = v16;
          v18->recvq.first = v14;
          v18->recvq.last = v14;
        }

        if ( v18->timer )
        {
          runtime_blockTimerChan(v18);
        }

        internal_runtime_atomic_Store8();
        runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&::unlockf, l, 14u, 7u, 2);
      }

      runtime_unlock2(l);
      result.selected = 0;
      result.received = 0;
    }
  }
  else
  {
    if ( block )
    {
      runtime_gopark(nullptr, nullptr, 3u, 1u, 2);
    }

    result.selected = 0;
    result.received = 0;
  }

  return result;
}
