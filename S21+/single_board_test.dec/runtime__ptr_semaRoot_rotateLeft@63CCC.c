// runtime.(*semaRoot).rotateLeft
void __gostk runtime__ptr_semaRoot_rotateLeft(runtime_semaRoot *root, runtime_sudog_0 *x)
{
  runtime_sudog_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_sudog_0 *v5; // r0
  runtime_sudog_0 *next; // r1
  runtime_sudog_0 *parent; // r3
  runtime_sudog_0 *prev; // r4
  runtime_semaRoot *v9; // r0
  char key; // t1
  string s; // [sp+4h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = x;
  next = x->next;
  parent = x->parent;
  prev = next->prev;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier6();
    *v2 = v5;
    v2[1] = next->prev;
    v2[2] = next;
    v2[3] = v5->parent;
    v2[4] = prev;
    v2[5] = v5->next;
  }

  next->prev = v5;
  v5->parent = next;
  v5->next = prev;
  if ( prev )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v5;
      v2[1] = prev->parent;
    }

    prev->parent = v5;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = parent;
    v2[1] = next->parent;
  }

  next->parent = parent;
  if ( parent )
  {
    if ( v5 == parent->prev )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = next;
        v2[1] = parent->prev;
      }

      parent->prev = next;
    }
    else
    {
      if ( v5 != parent->next )
      {
        s.str = (uint8 *)"semaRoot rotateLeft";
        s.len = 19;
        runtime_throw(s);
      }

      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = next;
        v2[1] = parent->next;
      }

      parent->next = next;
    }
  }
  else
  {
    v9 = root;
    key = root->lock.key;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = next;
      v2[1] = v9->treap;
    }

    v9->treap = next;
  }
}
