// net.(*sysDialer).dialUDP
retval_1D9110 __gostk net__ptr_sysDialer_dialUDP(
        net_sysDialer_0 *sd,
        context_Context_0 ctx,
        net_UDPAddr *laddr,
        net_UDPAddr *raddr)
{
  net_netFD_0 **v4; // r8
  int v5; // r10
  int v6; // r1
  error_0 (**ControlContext)(context_Context_0, string, string, syscall_RawConn_0); // r1
  net_UDPConn *p_net_UDPConn; // r1
  net_netFD *fd; // r0
  net_sockaddr_0 v10; // [sp+14h] [bp-3Ch]
  net_sockaddr_0 v11; // [sp+1Ch] [bp-34h]
  retval_1CC9C0 v12; // [sp+38h] [bp-18h]
  _DWORD v13[2]; // [sp+48h] [bp-8h] BYREF
  retval_1D9110 result; // [sp+68h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  ControlContext = sd->Dialer.ControlContext;
  if ( !ControlContext )
  {
    if ( sd->Dialer.Control )
    {
      v13[0] = net__ptr_sysDialer_dialUDP_func1;
      v13[1] = sd;
      ControlContext = (error_0 (**)(context_Context_0, string, string, syscall_RawConn_0))v13;
    }
  }

  v10.tab = (internal_abi_ITab *)go_itab__ptr_net_UDPAddr_comma_net_sockaddr;
  v10.data = laddr;
  v11.tab = (internal_abi_ITab *)go_itab__ptr_net_UDPAddr_comma_net_sockaddr;
  v11.data = raddr;
  v12 = net_internetSocket(
          ctx,
          sd->network,
          v10,
          v11,
          2,
          0,
          (string)(*(unsigned int *)"\xB3\x8B0" | 0x400000000LL),
          ControlContext);
  if ( v12.err.tab )
  {
    result._r0 = nullptr;
    result._r1 = v12.err;
  }
  else
  {
    p_net_UDPConn = (net_UDPConn *)runtime_newobject((internal_abi_Type *)&RTYPE_net_UDPConn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      fd = (net_netFD *)v12.fd;
      *v4 = v12.fd;
    }
    else
    {
      fd = (net_netFD *)v12.fd;
    }

    p_net_UDPConn->conn.fd = fd;
    result._r0 = (net_UDPConn_0 *)p_net_UDPConn;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
