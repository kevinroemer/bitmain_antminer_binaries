// runtime.schedEnableUser
void __gostk runtime_schedEnableUser(bool enable)
{
  int v1; // r10
  int v2; // r1
  int32 v3; // r0
  unsigned int tail; // r2
  unsigned int head; // r3
  int32 i; // r0
  _BOOL4 v7; // r1
  bool lockheld[4]; // [sp+8h] [bp-Ch]
  int32 na; // [sp+10h] [bp-4h]
  int32 n; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_lock2(&runtime_sched.lock);
  if ( runtime_sched.disable.user ^ !enable ^ 1 || (runtime_sched.disable.user = !enable) )
  {
    runtime_unlock2(&runtime_sched.lock);
  }
  else
  {
    v3 = runtime_sched.disable.n;
    runtime_sched.disable.n = 0;
    if ( runtime_sched.disable.runnable.tail )
    {
      tail = runtime_sched.disable.runnable.tail;
      head = runtime_sched.disable.runnable.head;
      *(_DWORD *)(runtime_sched.disable.runnable.tail + 92) = 0;
      if ( runtime_sched.runq.tail )
      {
        *(_DWORD *)(runtime_sched.runq.tail + 92) = head;
      }
      else
      {
        runtime_sched.runq.head = head;
      }

      runtime_sched.runq.tail = tail;
    }

    na = v3;
    runtime_sched.runqsize += v3;
    runtime_sched.disable.runnable.head = 0;
    runtime_sched.disable.runnable.tail = 0;
    runtime_unlock2(&runtime_sched.lock);
    for ( i = na; ; i = n - 1 )
    {
      n = i;
      if ( i )
      {
        internal_runtime_atomic_Loadint32();
        v7 = *(_DWORD *)lockheld != 0;
      }
      else
      {
        v7 = 0;
      }

      if ( !v7 )
      {
        break;
      }

      runtime_startm(nullptr, 0, 0);
    }
  }
}
