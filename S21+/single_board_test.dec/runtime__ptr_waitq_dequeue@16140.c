// runtime.(*waitq).dequeue
runtime_sudog_0 *__gostk runtime__ptr_waitq_dequeue(runtime_waitq_1 *q)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_waitq_1 *i; // r0
  runtime_sudog_0 *first; // r1
  runtime_sudog_0 *next; // r2
  runtime_sudog_0 *prev; // r3
  int v8; // r3
  runtime_sudog_0 *v9; // r2
  int v10; // r2
  uintptr lo; // r11
  char v12; // [sp+10h] [bp-8h]
  runtime_sudog_0 *sgp; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  for ( i = q; ; i = q )
  {
    first = i->first;
    if ( !i->first )
    {
      break;
    }

    next = first->next;
    if ( next )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        prev = next->prev;
        runtime_gcWriteBarrier4();
        *v1 = v8;
        v1[1] = next;
        v1[2] = i->first;
        v1[3] = first->next;
      }

      next->prev = nullptr;
      i->first = next;
      first->next = nullptr;
    }
    else
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v9 = i->first;
        runtime_gcWriteBarrier2();
        *v1 = v10;
        v1[1] = i->last;
      }

      i->first = nullptr;
      i->last = nullptr;
    }

    if ( !first->isSelect )
    {
      return first;
    }

    sgp = first;
    lo = first->g->stack.lo;
    internal_runtime_atomic_Cas();
    if ( v12 )
    {
      return sgp;
    }
  }

  return nullptr;
}
