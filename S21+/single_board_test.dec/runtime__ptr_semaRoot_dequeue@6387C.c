// runtime.(*semaRoot).dequeue
retval_6387C __gostk runtime__ptr_semaRoot_dequeue(runtime_semaRoot *root, uint32 *addr)
{
  runtime_sudog_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_semaRoot *v5; // r0
  runtime_sudog_0 **p_treap; // r1
  runtime_sudog_0 *i; // r2
  uint32 *elem; // r4
  runtime_sudog_0 **p_next; // r2
  runtime_sudog_0 *v10; // r3
  runtime_semaRoot *v11; // r4
  runtime_sudog_0 *waitlink; // r5
  runtime_sudog_0 *v13; // r1
  runtime_sudog_0 *v14; // r1
  runtime_sudog_0 *v15; // r1
  runtime_sudog_0 *waittail; // r1
  runtime_sudog_0 *v17; // r0
  runtime_sudog_0 *v18; // r0
  unsigned int waiters; // r0
  runtime_sudog_0 *v20; // r0
  int acquiretime; // r1
  int acquiretime_high; // r5
  runtime_sudog_0 *v23; // r0
  runtime_sudog_0 *v24; // r0
  runtime_sudog_0 *v25; // r0
  runtime_sudog_0 *v26; // r6
  runtime_sudog_0 *next; // r1
  runtime_sudog_0 *prev; // r5
  runtime_sudog_0 *parent; // r1
  runtime_sudog_0 *v30; // r0
  runtime_sudog_0 *v31; // r0
  runtime_sudog_0 *v32; // r0
  runtime_sudog_0 *v33; // r0
  runtime_sudog_0 *treap; // r1
  runtime_sudog_0 *v35; // r1
  runtime_semaRoot *v36; // [sp+4h] [bp-18h]
  runtime_sudog_0 *x; // [sp+8h] [bp-14h]
  runtime_sudog_0 *v38; // [sp+Ch] [bp-10h]
  runtime_semaRoot *v39; // [sp+10h] [bp-Ch]
  runtime_sudog_0 *s; // [sp+14h] [bp-8h]
  runtime_sudog_0 **ps; // [sp+18h] [bp-4h]
  retval_6387C found; // [sp+28h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = root;
  p_treap = &root->treap;
  for ( i = root->treap; ; i = *p_next )
  {
    if ( !i )
    {
      found.found = nullptr;
      *((_DWORD *)&found.found + 1) = 0;
      found.now = 0;
      LODWORD(found.tailtime) = 0;
      return found;
    }

    elem = (uint32 *)i->elem;
    if ( addr == elem )
    {
      break;
    }

    if ( elem <= addr )
    {
      p_next = &i->next;
    }
    else
    {
      p_next = &i->prev;
    }

    p_treap = p_next;
  }

  s = i;
  if ( HIDWORD(i->acquiretime) != 0 || LODWORD(i->acquiretime) != 0 )
  {
    ps = p_treap;
    runtime_nanotime1();
    i = s;
    v10 = x;
    v11 = v36;
    v5 = root;
    p_treap = ps;
  }
  else
  {
    v10 = nullptr;
    v11 = nullptr;
  }

  waitlink = i->waitlink;
  if ( !waitlink )
  {
    v39 = v11;
    v38 = v10;
    while ( 1 )
    {
      next = i->next;
      if ( next )
      {
        prev = i->prev;
        if ( !prev || next->ticket <= prev->ticket )
        {
          runtime__ptr_semaRoot_rotateLeft(v5, i);
          goto LABEL_xBB0;
        }
      }

      else if ( !i->prev )
      {
        parent = i->parent;
        if ( parent )
        {
          if ( i == parent->prev )
          {
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              v30 = parent->prev;
              runtime_gcWriteBarrier1();
              *v2 = v31;
            }

            v25 = nullptr;
            parent->prev = nullptr;
          }
          else
          {
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              v32 = parent->next;
              runtime_gcWriteBarrier1();
              *v2 = v33;
            }

            v25 = nullptr;
            parent->next = nullptr;
          }
        }
        else
        {
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            treap = v5->treap;
            runtime_gcWriteBarrier1();
            *v2 = v35;
          }

          v5->treap = nullptr;
          v25 = nullptr;
        }

        acquiretime = i->acquiretime;
        acquiretime_high = HIDWORD(i->acquiretime);
        goto LABEL_xB48;
      }

      runtime__ptr_semaRoot_rotateRight(v5, i);

LABEL_xBB0:
      i = s;
      v5 = root;
      v10 = v38;
      v11 = v39;
    }
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = waitlink;
    v2[1] = *p_treap;
  }

  *p_treap = waitlink;
  waitlink->ticket = i->ticket;
  v13 = i->parent;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v13;
    v2[1] = waitlink->parent;
  }

  waitlink->parent = v13;
  v14 = i->prev;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v14;
    v2[1] = waitlink->prev;
  }

  waitlink->prev = v14;
  if ( v14 )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = waitlink;
      v2[1] = v14->parent;
    }

    v14->parent = waitlink;
  }

  v15 = i->next;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v15;
    v2[1] = waitlink->next;
  }

  waitlink->next = v15;
  if ( v15 )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = waitlink;
      v2[1] = v15->parent;
    }

    v15->parent = waitlink;
  }

  if ( waitlink->waitlink )
  {
    waittail = i->waittail;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = waittail;
      v2[1] = waitlink->waittail;
    }

    waitlink->waittail = waittail;
  }
  else
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v17 = waitlink->waittail;
      runtime_gcWriteBarrier1();
      *v2 = v18;
    }

    waitlink->waittail = nullptr;
  }

  waiters = i->waiters;
  waitlink->waiters = waiters;
  if ( waiters > 1 )
  {
    waitlink->waiters = waiters - 1;
  }

  LODWORD(waitlink->acquiretime) = v11;
  HIDWORD(waitlink->acquiretime) = v10;
  v20 = i->waittail;
  acquiretime = v20->acquiretime;
  acquiretime_high = HIDWORD(v20->acquiretime);
  LODWORD(v20->acquiretime) = v11;
  HIDWORD(v20->acquiretime) = v10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v23 = i->waitlink;
    runtime_gcWriteBarrier2();
    *v2 = v24;
    v2[1] = i->waittail;
  }

  v25 = nullptr;
  i->waitlink = nullptr;
  i->waittail = nullptr;

LABEL_xB48:
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v26 = i->parent;
    runtime_gcWriteBarrier4();
    *v2 = v26;
    v2[1] = (runtime_sudog_0 *)i->elem;
    v2[2] = i->next;
    v2[3] = i->prev;
  }

  i->parent = v25;
  i->elem = nullptr;
  i->next = v25;
  i->prev = v25;
  i->ticket = 0;
  found.found = i;
  *((_DWORD *)&found.found + 1) = v11;
  LODWORD(found.now) = v10;
  HIDWORD(found.now) = acquiretime;
  LODWORD(found.tailtime) = acquiretime_high;
  return found;
}
