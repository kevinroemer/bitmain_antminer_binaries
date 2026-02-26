// internal/poll.runtime_pollReset
int __gostk internal_poll_runtime_pollReset(runtime_pollDesc_0 *pd, int mode)
{
  int v2; // r10
  int v3; // r1
  int link_low; // r11
  int v5; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v5 = runtime_netpollcheckerr(pd, mode);
  if ( v5 )
  {
    return v5;
  }

  if ( mode == 114 || mode == 119 )
  {
    link_low = SLOBYTE(pd->link);
    internal_runtime_atomic_Storeuintptr();
  }

  return 0;
}
