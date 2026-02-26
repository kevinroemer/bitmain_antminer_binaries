// runtime.runSafePointFn
void __gostk runtime_runSafePointFn()
{
  int v0; // r10
  int v1; // r1
  char id; // t1
  int32 v3; // r0
  char v4; // [sp+10h] [bp-8h]
  runtime_p_0 *p; // [sp+14h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  p = *(runtime_p_0 **)(*(_DWORD *)(v0 + 24) + 116);
  id = p->id;
  internal_runtime_atomic_Cas();
  if ( v4 )
  {
    (*(void (__gostk **)(runtime_p_0 *, int, _DWORD))runtime_sched.safePointFn)(p, 1, 0);
    runtime_lock2(&runtime_sched.lock);
    v3 = runtime_sched.safePointWait--;
    if ( v3 == 1 )
    {
      runtime_notewakeup(&runtime_sched.safePointNote);
    }

    runtime_unlock2(&runtime_sched.lock);
  }
}
