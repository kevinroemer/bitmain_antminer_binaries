// runtime.exitsyscallfast_pidle
bool __gostk runtime_exitsyscallfast_pidle()
{
  int v0; // r10
  int v1; // r1
  _BOOL4 v2; // r1
  char v3; // [sp+8h] [bp-14h]
  runtime_p_0 *pp; // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_sched.lock);
  pp = runtime_pidleget(0)._r0;
  if ( pp )
  {
    internal_runtime_atomic_Load8();
    v2 = v3 != 0;
  }
  else
  {
    v2 = 0;
  }

  if ( v2 )
  {
    internal_runtime_atomic_Store8();
    runtime_notewakeup(&runtime_sched.sysmonnote);
  }

  runtime_unlock2(&runtime_sched.lock);
  if ( !pp )
  {
    return 0;
  }

  runtime_acquirep(pp);
  return 1;
}
