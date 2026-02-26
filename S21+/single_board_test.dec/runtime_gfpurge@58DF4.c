// runtime.gfpurge
void __gostk runtime_gfpurge(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  int32 i; // r1
  _DWORD *head; // r2
  runtime_guintptr v5; // [sp+8h] [bp-24h]
  _DWORD *v6; // [sp+Ch] [bp-20h]
  runtime_guintptr v7; // [sp+20h] [bp-Ch]
  _DWORD *v8; // [sp+24h] [bp-8h]
  int32 inc; // [sp+28h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v5 = 0;
  v6 = nullptr;
  v7 = 0;
  v8 = nullptr;
  for ( i = 0; ; ++i )
  {
    head = (_DWORD *)pp->gFree.gList.head;
    if ( !head )
    {
      break;
    }

    pp->gFree.gList.head = head[23];
    --pp->gFree.n;
    if ( *head )
    {
      head[23] = v5;
      v5 = (runtime_guintptr)head;
      if ( !v6 )
      {
        v6 = head;
      }
    }
    else
    {
      head[23] = v7;
      v7 = (runtime_guintptr)head;
      if ( !v8 )
      {
        v8 = head;
      }
    }
  }

  inc = i;
  runtime_lock2(&runtime_sched.gFree.lock);
  if ( v7 )
  {
    v8[23] = runtime_sched.gFree.noStack.head;
    runtime_sched.gFree.noStack.head = v7;
  }

  if ( v5 )
  {
    v6[23] = runtime_sched.gFree.stack.head;
    runtime_sched.gFree.stack.head = v5;
  }

  runtime_sched.gFree.n += inc;
  runtime_unlock2(&runtime_sched.gFree.lock);
}
