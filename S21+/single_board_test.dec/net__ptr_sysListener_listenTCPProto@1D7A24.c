// net.(*sysListener).listenTCPProto
retval_1D7A24 __gostk net__ptr_sysListener_listenTCPProto(
        net_sysListener *sl,
        context_Context_0 ctx,
        net_TCPAddr *laddr,
        int proto)
{
  net_netFD_0 **v4; // r8
  int v5; // r10
  int v6; // r1
  error_0 (**v7)(context_Context_0, string, string, syscall_RawConn_0); // r1
  net_TCPListener *p_net_TCPListener; // r0
  void *v9; // r2
  net_sockaddr_0 v10; // [sp+14h] [bp-44h]
  string mode; // [sp+2Ch] [bp-2Ch]
  retval_1CC9C0 v12; // [sp+38h] [bp-20h]
  net_TCPListener *v13; // [sp+4Ch] [bp-Ch]
  error_0 (*v14[2])(context_Context_0, string, string, syscall_RawConn_0); // [sp+50h] [bp-8h] BYREF
  retval_1D7A24 result; // [sp+70h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( sl->ListenConfig.Control )
  {
    v14[0] = net__ptr_sysListener_listenTCPProto_func1;
    v14[1] = (error_0 (*)(context_Context_0, string, string, syscall_RawConn_0))sl;
    v7 = v14;
  }
  else
  {
    v7 = nullptr;
  }

  v10.tab = (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_sockaddr;
  v10.data = laddr;
  mode.str = (uint8 *)"listen";
  mode.len = 6;
  v12 = net_internetSocket(ctx, sl->network, v10, 0, 1, proto, mode, v7);
  if ( v12.err.tab )
  {
    result._r0 = nullptr;
    result._r1 = v12.err;
  }
  else
  {
    p_net_TCPListener = (net_TCPListener *)runtime_newobject((internal_abi_Type *)&RTYPE_net_TCPListener);
    v13 = p_net_TCPListener;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v4 = v12.fd;
      runtime_wbMove((internal_abi_Type *)&RTYPE_net_ListenConfig, v9, sl);
      p_net_TCPListener = v13;
    }

    p_net_TCPListener->fd = (_ptr_net_netFD)v12.fd;
    ((void (*)(void))loc_8F084)();
    result._r0 = (net_TCPListener_0 *)v13;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
