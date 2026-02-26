// net.(*sysDialer).dialIP
retval_1CA688 __gostk net__ptr_sysDialer_dialIP(
        net_sysDialer_0 *sd,
        context_Context_0 ctx,
        net_IPAddr *laddr,
        net_IPAddr *raddr)
{
  net_netFD_0 **v4; // r8
  int v5; // r10
  int v6; // r1
  int proto; // r1
  int v8; // r3
  bool v9; // zf
  error_0 (**ControlContext)(context_Context_0, string, string, syscall_RawConn_0); // r4
  net_IPConn *p_net_IPConn; // r1
  net_netFD *fd; // r0
  string net; // [sp+Ch] [bp-44h]
  net_sockaddr_0 needsProto; // [sp+14h] [bp-3Ch]
  retval_1BB664 v15; // [sp+18h] [bp-38h]
  string v16; // [sp+1Ch] [bp-34h]
  retval_1CC9C0 v17; // [sp+38h] [bp-18h]
  _DWORD v18[2]; // [sp+48h] [bp-8h] BYREF
  retval_1CA688 result; // [sp+68h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  v15 = net_parseNetwork(ctx, sd->network, 1);
  proto = v15.proto;
  if ( v15.err.tab )
  {
    result._r0 = nullptr;
    result._r1 = v15.err;
    return result;
  }

  if ( v15.afnet.len == 2 )
  {
    if ( *v15.afnet.str != 105 || v15.afnet.str[1] != 112 )
    {
      goto LABEL_xA858;
    }

    goto LABEL_xA758;
  }

  if ( v15.afnet.len != 3 )
  {
LABEL_xA858:
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = runtime_convTstring(sd->network);
    return result;
  }

  v8 = *v15.afnet.str;
  v9 = v8 == 105;
  if ( v8 != 105 )
  {
    goto LABEL_xA73C;
  }

  if ( v15.afnet.str[1] != 112 )
  {
    v9 = 1;
    goto LABEL_xA73C;
  }

  if ( v15.afnet.str[2] != 52 )
  {
    v9 = 1;

LABEL_xA73C:
    if ( !v9 || v15.afnet.str[1] != 112 || v15.afnet.str[2] != 54 )
    {
      goto LABEL_xA858;
    }
  }

LABEL_xA758:
  ControlContext = sd->Dialer.ControlContext;
  if ( !ControlContext )
  {
    if ( sd->Dialer.Control )
    {
      v18[0] = net__ptr_sysDialer_dialIP_func1;
      v18[1] = sd;
      ControlContext = (error_0 (**)(context_Context_0, string, string, syscall_RawConn_0))v18;
    }
  }

  net = v15.afnet;
  needsProto.tab = (internal_abi_ITab *)go_itab__ptr_net_IPAddr_comma_net_sockaddr;
  needsProto.data = laddr;
  v16.str = (uint8 *)go_itab__ptr_net_IPAddr_comma_net_sockaddr;
  v16.len = (__int32)raddr;
  v17 = net_internetSocket(
          ctx,
          net,
          needsProto,
          (net_sockaddr_0)v16,
          3,
          proto,
          (string)(*(unsigned int *)"\xB3\x8B0" | 0x400000000LL),
          ControlContext);
  if ( v17.err.tab )
  {
    result._r0 = nullptr;
    result._r1 = v17.err;
  }
  else
  {
    p_net_IPConn = (net_IPConn *)runtime_newobject((internal_abi_Type *)&RTYPE_net_IPConn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      fd = (net_netFD *)v17.fd;
      *v4 = v17.fd;
    }
    else
    {
      fd = (net_netFD *)v17.fd;
    }

    p_net_IPConn->conn.fd = fd;
    result._r0 = (net_IPConn_0 *)p_net_IPConn;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
