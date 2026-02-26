// net.(*sysDialer).dialUnix
retval_1DA09C __gostk net__ptr_sysDialer_dialUnix(
        net_sysDialer_0 *sd,
        context_Context_0 ctx,
        net_UnixAddr *laddr,
        net_UnixAddr *raddr)
{
  net_netFD_0 **v4; // r8
  int v5; // r10
  int v6; // r1
  error_0 (**ctxCtrlFn)(context_Context_0, string, string, syscall_RawConn_0); // r1
  net_UnixConn *p_net_UnixConn; // r1
  net_netFD *r0; // r0
  net_sockaddr_0 v10; // [sp+14h] [bp-34h]
  net_sockaddr_0 v11; // [sp+1Ch] [bp-2Ch]
  retval_1D99A0 v12; // [sp+30h] [bp-18h]
  _DWORD v13[2]; // [sp+40h] [bp-8h] BYREF
  retval_1DA09C result; // [sp+60h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  ctxCtrlFn = sd->Dialer.ControlContext;
  if ( !ctxCtrlFn )
  {
    if ( sd->Dialer.Control )
    {
      v13[0] = net__ptr_sysDialer_dialUnix_func1;
      v13[1] = sd;
      ctxCtrlFn = (error_0 (**)(context_Context_0, string, string, syscall_RawConn_0))v13;
    }
  }

  v10.tab = (internal_abi_ITab *)go_itab__ptr_net_UnixAddr_comma_net_sockaddr;
  v10.data = laddr;
  v11.tab = (internal_abi_ITab *)go_itab__ptr_net_UnixAddr_comma_net_sockaddr;
  v11.data = raddr;
  v12 = net_unixSocket(ctx, sd->network, v10, v11, (string)(*(unsigned int *)"\xB3\x8B0" | 0x400000000LL), ctxCtrlFn);
  if ( v12._r1.tab )
  {
    result._r0 = nullptr;
    result._r1 = v12._r1;
  }
  else
  {
    p_net_UnixConn = (net_UnixConn *)runtime_newobject((internal_abi_Type *)&RTYPE_net_UnixConn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      r0 = (net_netFD *)v12._r0;
      *v4 = v12._r0;
    }
    else
    {
      r0 = (net_netFD *)v12._r0;
    }

    p_net_UnixConn->conn.fd = r0;
    result._r0 = (net_UnixConn_0 *)p_net_UnixConn;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
