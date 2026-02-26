// net.newTCPConn
net_TCPConn_0 *__gostk net_newTCPConn(
        net_netFD_0 *fd,
        __int64 keepAliveIdle,
        net_KeepAliveConfig keepAliveCfg,
        func_ptr_net_netFD preKeepAliveHook,
        funcnet_KeepAliveConfig keepAliveHook)
{
  net_netFD_0 **v5; // r8
  int v6; // r10
  int v7; // r1
  int v8; // r2
  net_TCPConn_0 *v9; // r1
  net_netFD_0 *v10; // r0
  net_netFD_0 *v11; // [sp+4h] [bp-2Ch]
  net_KeepAliveConfig noDelay; // [sp+8h] [bp-28h]
  void (*v13)(void); // [sp+28h] [bp-8h]
  net_TCPConn_0 *c; // [sp+2Ch] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  noDelay.Idle = (time_Duration)net_setNoDelay(fd, 1);
  if ( !keepAliveCfg.Enable && (SHIDWORD(keepAliveIdle) > 0 || HIDWORD(keepAliveIdle) == 0) )
  {
    ((void (__fastcall *)(_DWORD, net_KeepAliveConfig *))loc_8ECB8)(0, &keepAliveCfg);
    keepAliveCfg.Enable = 1;
    LODWORD(keepAliveCfg.Idle) = keepAliveIdle;
    HIDWORD(keepAliveCfg.Idle) = v8;
  }

  *(_DWORD *)&noDelay.Enable = runtime_newobject((internal_abi_Type *)&RTYPE_net_TCPConn);
  v9 = *(net_TCPConn_0 **)&noDelay.Enable;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v10 = fd;
    *v5 = fd;
  }
  else
  {
    v10 = fd;
  }

  v9->conn.fd = v10;
  if ( keepAliveCfg.Enable )
  {
    c = v9;
    if ( preKeepAliveHook )
    {
      *(_DWORD *)&noDelay.Enable = ((int (__gostk *)(net_netFD_0 *))*preKeepAliveHook)(v10);
      v9 = c;
    }

    v11 = (net_netFD_0 *)v9;
    ((void (*)(void))loc_8F0A4)();
    net__ptr_TCPConn_SetKeepAliveConfig((net_TCPConn_0 *)v11, noDelay);
    if ( keepAliveHook )
    {
      v13 = (void (*)(void))*keepAliveHook;
      ((void (*)(void))loc_8F0A4)();
      v13();
    }

    return c;
  }

  return v9;
}
