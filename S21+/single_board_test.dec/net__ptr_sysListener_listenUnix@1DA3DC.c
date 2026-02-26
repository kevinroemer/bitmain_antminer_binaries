// net.(*sysListener).listenUnix
retval_1DA3DC __gostk net__ptr_sysListener_listenUnix(net_sysListener *sl, context_Context_0 ctx, net_UnixAddr *laddr)
{
  net_netFD_0 **v3; // r8
  int v4; // r10
  int v5; // r1
  error_0 (**ctxCtrlFn)(context_Context_0, string, string, syscall_RawConn_0); // r1
  net_UnixListener *p_net_UnixListener; // r1
  net_netFD *r0; // r0
  uint8 *v9; // r2
  __int32 net; // [sp+Ch] [bp-44h]
  net_sockaddr_0 v11; // [sp+14h] [bp-3Ch]
  string mode; // [sp+24h] [bp-2Ch]
  retval_1D99A0 v13; // [sp+30h] [bp-20h]
  int v14; // [sp+44h] [bp-Ch]
  error_0 (*v15[2])(context_Context_0, string, string, syscall_RawConn_0); // [sp+48h] [bp-8h] BYREF
  retval_1DA3DC result; // [sp+64h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( sl->ListenConfig.Control )
  {
    v15[0] = net__ptr_sysListener_listenUnix_func1;
    v15[1] = (error_0 (*)(context_Context_0, string, string, syscall_RawConn_0))sl;
    ctxCtrlFn = v15;
  }
  else
  {
    ctxCtrlFn = nullptr;
  }

  v11.tab = (internal_abi_ITab *)go_itab__ptr_net_UnixAddr_comma_net_sockaddr;
  v11.data = laddr;
  mode.str = (uint8 *)"listen";
  mode.len = 6;
  v13 = net_unixSocket(ctx, sl->network, v11, 0, mode, ctxCtrlFn);
  if ( v13._r1.tab )
  {
    result._r0 = nullptr;
    result._r1 = v13._r1;
  }
  else
  {
    v14 = ((int (__gostk *)(void *))v13._r0->laddr.tab[1].Inter)(v13._r0->laddr.data);
    p_net_UnixListener = (net_UnixListener *)runtime_newobject((internal_abi_Type *)&RTYPE_net_UnixListener);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      r0 = (net_netFD *)v13._r0;
      *v3 = v13._r0;
      v9 = (uint8 *)v14;
      v3[1] = (net_netFD_0 *)v14;
    }
    else
    {
      r0 = (net_netFD *)v13._r0;
      v9 = (uint8 *)v14;
    }

    p_net_UnixListener->fd = r0;
    p_net_UnixListener->path.len = net;
    p_net_UnixListener->path.str = v9;
    p_net_UnixListener->unlink = 1;
    result._r0 = (net_UnixListener_0 *)p_net_UnixListener;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
