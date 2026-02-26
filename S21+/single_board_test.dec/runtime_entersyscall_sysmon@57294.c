// runtime.entersyscall_sysmon
void __gostk runtime_entersyscall_sysmon()
{
  int v0; // r10
  int v1; // r1
  char v2; // [sp+8h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_sched.lock);
  internal_runtime_atomic_Load8();
  if ( v2 )
  {
    internal_runtime_atomic_Store8();
    runtime_notewakeup(&runtime_sched.sysmonnote);
  }

  runtime_unlock2(&runtime_sched.lock);
}
