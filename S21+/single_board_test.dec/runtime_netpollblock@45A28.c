// runtime.netpollblock
bool __gostk runtime_netpollblock(runtime_pollDesc_0 *pd, int32 mode, bool waitio)
{
  int v3; // r10
  int v4; // r1
  int link_low; // r11
  char traceskip; // [sp+10h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  link_low = SLOBYTE(pd->link);
  while ( 1 )
  {
    internal_runtime_atomic_Casuintptr();
    if ( traceskip )
    {
      break;
    }

    internal_runtime_atomic_Casuintptr();
    internal_runtime_atomic_Loaduintptr();
  }

  return 1;
}
