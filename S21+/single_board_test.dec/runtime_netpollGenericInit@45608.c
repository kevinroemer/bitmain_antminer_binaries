// runtime.netpollGenericInit
void __gostk runtime_netpollGenericInit()
{
  int v0; // r10
  int v1; // r1
  int v2; // [sp+8h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Load();
  if ( !v2 )
  {
    runtime_lock2(&runtime_netpollInitLock);
    internal_runtime_atomic_Load();
    runtime_netpollinit();
    internal_runtime_atomic_Store();
    runtime_unlock2(&runtime_netpollInitLock);
  }
}
