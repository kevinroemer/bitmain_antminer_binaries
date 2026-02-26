// runtime.chansend
bool __gostk runtime_chansend(runtime_hchan_0 *c, void *ep, bool block, uintptr callerpc)
{
  void **v4; // r8
  runtime_g_0 *v5; // r10
  uintptr stackguard0; // r1
  runtime_hchan_0 *v7; // r0
  uint dataqsiz; // r2
  _BOOL4 v9; // r2
  void *v10; // r2
  runtime_mutex_1 *v11; // r3
  runtime_sudog_0 *v12; // r0
  void *v13; // r2
  runtime_g_0 *v14; // r4
  runtime_hchan_0 *v15; // r5
  char lo; // t1
  runtime_sudog_0 **v17; // r8
  runtime_sudog_0 *next; // r9
  runtime_sudog_0 *last; // r9
  runtime_sudog_0 *prev; // r9
  uint v21; // r1
  runtime_mutex_1 *l; // [sp+4h] [bp-34h]
  interface__0 la; // [sp+4h] [bp-34h]
  void *lock; // [sp+8h] [bp-30h]
  runtime_sudog_0 *locka; // [sp+8h] [bp-30h]
  runtime_mutex_1 *v26; // [sp+1Ch] [bp-1Ch]
  void *v27; // [sp+20h] [bp-18h]
  runtime_mutex_1 *p_lock; // [sp+28h] [bp-10h]
  void (*unlockf[2])(void); // [sp+30h] [bp-8h] BYREF

  stackguard0 = v5->stackguard0;
  v7 = c;
  if ( c )
  {
    if ( block
      || c->closed
      || ((dataqsiz = c->dataqsiz) != 0 ? (v9 = c->qcount == dataqsiz) : (v9 = c->recvq.first == nullptr), !v9) )
    {
      if ( (_DWORD)runtime_blockprofilerate != 0 && HIDWORD(runtime_blockprofilerate) == 0
        || HIDWORD(runtime_blockprofilerate) != 0 )
      {
        runtime_nanotime1();
        v10 = lock;
        v11 = l;
        v7 = c;
      }
      else
      {
        v10 = nullptr;
        v11 = nullptr;
      }

      v26 = v11;
      v27 = v10;
      p_lock = &v7->lock;
      runtime_lock2(&v7->lock);
      if ( c->closed )
      {
        runtime_unlock2(p_lock);
        la._type = (internal_abi_Type *)&RTYPE_runtime_plainError;
        la.data = &sSendOnClosedCh;
        runtime_gopanic(la);
      }

      locka = runtime__ptr_waitq_dequeue(&c->recvq);
      if ( locka )
      {
        unlockf[0] = (void (*)(void))runtime_chansend_func1;
        unlockf[1] = (void (*)(void))c;
        runtime_send(c, locka, ep, unlockf, 3);
        return 1;
      }

      else if ( c->dataqsiz > c->qcount )
      {
        runtime_typedmemmove(c->elemtype, (char *)c->buf + c->elemsize * c->sendx, ep);
        v21 = c->sendx + 1;
        c->sendx = v21;
        if ( c->dataqsiz == v21 )
        {
          c->sendx = 0;
        }

        ++c->qcount;
        runtime_unlock2(p_lock);
        return 1;
      }
      else
      {
        if ( block )
        {
          v12 = runtime_acquireSudog();
          v12->releasetime = 0;
          if ( v27 != nullptr || v26 != nullptr )
          {
            LODWORD(v12->releasetime) = -1;
            HIDWORD(v12->releasetime) = -1;
          }

          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier7();
            v13 = ep;
            *v4 = ep;
            v4[1] = v12->elem;
            v4[2] = v12->waitlink;
            v14 = v5;
            v4[3] = v5;
            v4[4] = v12->g;
            v15 = c;
            v4[5] = c;
            v4[6] = v12->c;
          }
          else
          {
            v13 = ep;
            v14 = v5;
            v15 = c;
          }

          v12->elem = v13;
          v12->waitlink = nullptr;
          v12->g = v14;
          v12->isSelect = 0;
          v12->c = v15;
          lo = v14->stack.lo;
          v17 = *(runtime_sudog_0 ***)&runtime_writeBarrier.enabled;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            *v17 = v12;
            v17[1] = v14->waiting;
            v17[2] = (runtime_sudog_0 *)v14->param;
          }

          v14->waiting = v12;
          v14->param = nullptr;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            next = v12->next;
            runtime_gcWriteBarrier1();
            MEMORY[0] = next;
          }

          v12->next = nullptr;
          last = v15->sendq.last;
          if ( last )
          {
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier5();
              MEMORY[0] = last;
              MEMORY[4] = v12->prev;
              MEMORY[8] = v12;
              MEMORY[0xC] = last->next;
              MEMORY[0x10] = v15->sendq.last;
            }

            v12->prev = last;
            last->next = v12;
            v15->sendq.last = v12;
          }
          else
          {
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              prev = v12->prev;
              runtime_gcWriteBarrier4();
              MEMORY[0] = prev;
              MEMORY[4] = v12;
              MEMORY[8] = v15->sendq.first;
              MEMORY[0xC] = v15->sendq.last;
            }

            v12->prev = nullptr;
            v15->sendq.first = v12;
            v15->sendq.last = v12;
          }

          internal_runtime_atomic_Store8();
          runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&::unlockf, p_lock, 15u, 6u, 2);
        }

        runtime_unlock2(p_lock);
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( block )
    {
      runtime_gopark(nullptr, nullptr, 4u, 1u, 2);
    }

    return 0;
  }
}
