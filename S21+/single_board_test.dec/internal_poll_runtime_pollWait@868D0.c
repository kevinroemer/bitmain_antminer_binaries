// internal/poll.runtime_pollWait
int __gostk internal_poll_runtime_pollWait(runtime_pollDesc_0 *pd, int mode)
{
  int v2; // r10
  int v3; // r1
  int waitio; // [sp+Ch] [bp-8h]
  int waitioa; // [sp+Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  waitio = runtime_netpollcheckerr(pd, mode);
  if ( waitio )
  {
    return waitio;
  }

  while ( !runtime_netpollblock(pd, mode, 0) )
  {
    waitioa = runtime_netpollcheckerr(pd, mode);
    if ( waitioa )
    {
      return waitioa;
    }
  }

  return 0;
}
