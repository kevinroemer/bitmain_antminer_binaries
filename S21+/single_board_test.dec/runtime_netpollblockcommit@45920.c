// runtime.netpollblockcommit
bool __gostk runtime_netpollblockcommit(runtime_g_0 *gp, void *gpp)
{
  int v2; // r10
  int v3; // r1
  bool v4; // r0
  bool v5; // [sp+10h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  internal_runtime_atomic_Casuintptr();
  v4 = v5;
  if ( v5 )
  {
    internal_runtime_atomic__ptr_Uint32_Add(&runtime_netpollWaiters, 1);
    return v5;
  }

  return v4;
}
