// net.(*TCPListener).accept
retval_1D794C __gostk net__ptr_TCPListener_accept(net_TCPListener_0 *ln)
{
  int v1; // r10
  int v2; // r1
  __int64 KeepAlive; // r4
  funcnet_KeepAliveConfig keepAliveHook; // r3
  _BYTE keepAliveIdle[32]; // [sp+8h] [bp-4Ch]
  void (**preKeepAliveHook)(net_netFD_0 *); // [sp+50h] [bp-4h]
  retval_1D794C result; // [sp+5Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  *(retval_1C62E4 *)keepAliveIdle = net__ptr_netFD_accept(ln->fd);
  if ( *(_DWORD *)&keepAliveIdle[4] )
  {
    result._r0 = nullptr;
    result._r1 = *(error_0 *)&keepAliveIdle[4];
  }
  else
  {
    KeepAlive = ln->lc.KeepAlive;
    ((void (*)(void))loc_8F0A4)();
    preKeepAliveHook = net_testPreHookSetKeepAlive;
    ((void (*)(void))loc_8F0A4)();
    result._r0 = net_newTCPConn(
                   *(net_netFD_0 **)keepAliveIdle,
                   KeepAlive,
                   *(net_KeepAliveConfig *)&keepAliveIdle[8],
                   preKeepAliveHook,
                   keepAliveHook);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
