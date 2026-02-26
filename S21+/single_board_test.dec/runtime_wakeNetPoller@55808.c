// runtime.wakeNetPoller
void __gostk runtime_wakeNetPoller(int64 when)
{
  int v1; // r10
  int v2; // r1
  int v3; // [sp+8h] [bp-8h]
  int v4; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_runtime_atomic_Loadint64();
  if ( v3 == 0 && v4 == 0 )
  {
    internal_runtime_atomic_Loadint64();
    runtime_netpollBreak();
  }
  else
  {
    runtime_wakep();
  }
}
