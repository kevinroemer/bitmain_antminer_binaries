// runtime.totalMutexWaitTimeNanos
int64 __gostk runtime_totalMutexWaitTimeNanos()
{
  int v0; // r10
  int v1; // r1
  runtime_m_0 *alllink; // r0
  int64 v3; // kr08_8
  __int64 v4; // [sp+8h] [bp-24h]
  runtime_m_0 *mp; // [sp+28h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Loadint64();
  internal_runtime_atomic_Loadint64();
  internal_runtime_atomic_Loadp();
  alllink = (runtime_m_0 *)v4;
  v3 = 2 * v4;
  while ( alllink )
  {
    mp = alllink;
    internal_runtime_atomic_Loadint64();
    alllink = mp->alllink;
    v3 += v4;
  }

  return v3;
}
