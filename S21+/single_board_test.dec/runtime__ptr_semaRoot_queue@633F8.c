// runtime.(*semaRoot).queue
void __gostk runtime__ptr_semaRoot_queue(runtime_semaRoot *root, uint32 *addr, runtime_sudog_0 *s, bool lifo)
{
  runtime_sudog_0 **v4; // r8
  runtime_g_0 *v5; // r10
  uintptr stackguard0; // r1
  runtime_sudog_0 *v7; // r0
  char g; // t1
  uint32 *v9; // r1
  runtime_sudog_0 *v10; // r2
  runtime_semaRoot *v11; // r3
  runtime_sudog_0 **p_treap; // r4
  runtime_sudog_0 *treap; // r5
  runtime_sudog_0 **v14; // r7
  uint32 *elem; // r2
  uint32 *v16; // r4
  runtime_sudog_0 **p_next; // r1
  int acquiretime_high; // r2
  runtime_sudog_0 *parent; // r2
  runtime_sudog_0 *prev; // r2
  runtime_sudog_0 *next; // r3
  runtime_sudog_0 *v22; // r1
  runtime_sudog_0 *waittail; // r2
  int waiters; // r1
  runtime_sudog_0 *v25; // r0
  runtime_sudog_0 *v26; // r0
  runtime_sudog_0 *v27; // r1
  runtime_m_0 *m; // r1
  unsigned int cheaprand_high; // r6
  unsigned int v30; // r5
  int v31; // r5
  runtime_sudog_0 *v32; // r1
  interface__0 e; // [sp+4h] [bp-Ch]

  stackguard0 = v5->stackguard0;
  v7 = s;
  g = (char)s->g;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier6();
    *v4 = (runtime_sudog_0 *)v5;
    v4[1] = (runtime_sudog_0 *)v7->g;
    v9 = addr;
    v4[2] = (runtime_sudog_0 *)addr;
    v4[3] = (runtime_sudog_0 *)v7->elem;
    v4[4] = v7->next;
    v4[5] = v7->prev;
  }
  else
  {
    v9 = addr;
  }

  v7->g = v5;
  v7->elem = v9;
  v10 = nullptr;
  v7->next = nullptr;
  v7->prev = nullptr;
  v7->waiters = 0;
  v11 = root;
  p_treap = &root->treap;
  treap = root->treap;
  while ( treap )
  {
    elem = (uint32 *)treap->elem;
    if ( v9 == elem )
    {
      if ( lifo )
      {
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = v7;
          v4[1] = *p_treap;
        }

        *p_treap = v7;
        v7->ticket = treap->ticket;
        acquiretime_high = HIDWORD(treap->acquiretime);
        LODWORD(v7->acquiretime) = treap->acquiretime;
        HIDWORD(v7->acquiretime) = acquiretime_high;
        parent = treap->parent;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = parent;
          v4[1] = v7->parent;
        }

        v7->parent = parent;
        prev = treap->prev;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = prev;
          v4[1] = v7->prev;
        }

        v7->prev = prev;
        next = treap->next;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = next;
          v4[1] = v7->next;
        }

        v7->next = next;
        if ( prev )
        {
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v4 = v7;
            v4[1] = prev->parent;
          }

          prev->parent = v7;
        }

        v22 = v7->next;
        if ( v22 )
        {
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v4 = v7;
            v4[1] = v22->parent;
          }

          v22->parent = v7;
        }

        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = treap;
          v4[1] = v7->waitlink;
        }

        v7->waitlink = treap;
        waittail = treap->waittail;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = waittail;
          v4[1] = v7->waittail;
        }

        v7->waittail = waittail;
        if ( !waittail )
        {
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v4 = treap;
            v4[1] = v7->waittail;
          }

          v7->waittail = treap;
        }

        waiters = treap->waiters;
        v7->waiters = waiters;
        if ( waiters != 65535 )
        {
          v7->waiters = waiters + 1;
        }

        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v25 = treap->parent;
          runtime_gcWriteBarrier4();
          *v4 = v26;
          v4[1] = treap->prev;
          v4[2] = treap->next;
          v4[3] = treap->waittail;
        }

        treap->parent = nullptr;
        treap->prev = nullptr;
        treap->next = nullptr;
        treap->waittail = nullptr;
      }
      else
      {
        v27 = treap->waittail;
        if ( v27 )
        {
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v4 = v7;
            v4[1] = v27->waitlink;
          }

          v27->waitlink = v7;
        }
        else
        {
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v4 = v7;
            v4[1] = treap->waitlink;
          }

          treap->waitlink = v7;
        }

        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          *v4 = v7;
          v4[1] = treap->waittail;
          v4[2] = v7->waitlink;
        }

        treap->waittail = v7;
        v7->waitlink = nullptr;
        if ( treap->waiters != 65535 )
        {
          ++treap->waiters;
        }
      }

      return;
    }

    v16 = v9;
    if ( elem <= v9 )
    {
      p_next = &treap->next;
    }
    else
    {
      p_next = &treap->prev;
    }

    v10 = treap;
    treap = *p_next;
    v14 = p_next;
    v9 = v16;
    p_treap = v14;
  }

  m = v5->m;
  cheaprand_high = HIDWORD(m->cheaprand);
  v30 = LODWORD(m->cheaprand) ^ (LODWORD(m->cheaprand) << 17);
  v31 = v30 ^ cheaprand_high ^ (v30 >> 7) ^ HIWORD(cheaprand_high);
  LODWORD(m->cheaprand) = cheaprand_high;
  HIDWORD(m->cheaprand) = v31;
  v7->ticket = (cheaprand_high + v31) | 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v4 = v10;
    v4[1] = v7->parent;
    v4[2] = v7;
    v4[3] = *p_treap;
  }

  v7->parent = v10;
  *p_treap = v7;
  while ( 1 )
  {
    v32 = v7->parent;
    if ( !v32 || v7->ticket >= v32->ticket )
    {
      break;
    }

    if ( v7 == v32->prev )
    {
      runtime__ptr_semaRoot_rotateRight(v11, v32);
    }
    else
    {
      if ( v7 != v32->next )
      {
        e._type = (internal_abi_Type *)&RTYPE_string;
        e.data = (void *)&::addr;
        runtime_gopanic(e);
      }

      runtime__ptr_semaRoot_rotateLeft(v11, v32);
    }

    v7 = s;
    v11 = root;
  }
}
