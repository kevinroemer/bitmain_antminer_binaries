// runtime.freezetheworld
void __gostk runtime_freezetheworld()
{
  int v0; // r10
  int v1; // r1
  int j; // r0
  int i; // [sp+Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Store8();
  if ( runtime_debug.dontfreezetheworld > 0 )
  {
    runtime_usleep();
  }
  else
  {
    for ( j = 0; j < 5; j = i + 1 )
    {
      i = j;
      runtime_sched.stopwait = 2147483647;
      internal_runtime_atomic_Store8();
      if ( !runtime_preemptall() )
      {
        break;
      }

      runtime_usleep();
    }

    runtime_usleep();
    runtime_preemptall();
    runtime_usleep();
  }
}
