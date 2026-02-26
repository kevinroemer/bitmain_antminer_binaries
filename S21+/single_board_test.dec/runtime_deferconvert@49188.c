// runtime.deferconvert
void __gostk runtime_deferconvert(runtime__defer_0 *d0)
{
  runtime__defer_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_runtime_atomic_Pointer_runtime__defer__0 *v4; // r1
  int value_low; // r11
  runtime__defer_0 *v6; // r0
  runtime__defer_0 *v7; // r2
  runtime__defer_0 *v8; // r1
  runtime__defer_0 *v9; // r3
  runtime__defer_0 *v10; // [sp+8h] [bp-18h]
  runtime__defer_0 *tail; // [sp+14h] [bp-Ch]
  internal_runtime_atomic_Pointer_runtime__defer__0 *head; // [sp+18h] [bp-8h]
  runtime__defer_0 *d1; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d0->head;
  head = v4;
  tail = d0->link;
  d0->rangefunc = 0;
  while ( 1 )
  {
    value_low = SLOBYTE(v4->u.value);
    internal_runtime_atomic_Loadp();
    d1 = v10;
    if ( internal_runtime_atomic_casPointer(&head->u.value, v10, (void *)1) )
    {
      break;
    }

    v4 = head;
  }

  v6 = d1;
  if ( d1 )
  {
    v7 = d0;
    v8 = d1;
    while ( 1 )
    {
      v6->sp = d0->sp;
      v6->pc = d0->pc;
      if ( !v6->link )
      {
        break;
      }

      v6 = v6->link;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      v9 = tail;
      *v1 = tail;
      v1[1] = v6->link;
      v1[2] = v8;
      v1[3] = v7->link;
    }
    else
    {
      v9 = tail;
    }

    v6->link = v9;
    v7->link = v8;
  }
}
