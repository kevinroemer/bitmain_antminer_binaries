// net.socket
retval_1D3B2C __gostk net_socket(
        context_Context_0 ctx,
        string net,
        int family,
        int sotype,
        int proto,
        bool ipv6only,
        net_sockaddr_0 laddr,
        net_sockaddr_0 raddr,
        funccontext_Context_comma_string_comma_string_comma_syscall_RawConn_error ctrlCtxFn)
{
  uint8 **v9; // r8
  int v10; // r10
  int v11; // r1
  bool v12; // r1
  net_netFD *p_net_netFD; // r0
  int v14; // r1
  uint8 *str; // r2
  internal_abi_ITab *tab; // r3
  retval_1D3748 laddra; // [sp+10h] [bp-48h]
  error_0 laddr_4; // [sp+14h] [bp-44h]
  error_0 v19; // [sp+1Ch] [bp-3Ch]
  error_0 v20; // [sp+20h] [bp-38h]
  error_0 v21; // [sp+24h] [bp-34h]
  bool v22; // [sp+2Fh] [bp-29h]
  int s; // [sp+30h] [bp-28h]
  net_netFD_0 *v24; // [sp+44h] [bp-14h]
  retval_1D3B2C fd; // [sp+90h] [bp+38h]

  v11 = *(_DWORD *)(v10 + 8);
  laddra = net_sysSocket(family, sotype, proto);
  if ( laddra._r1.tab )
  {
    fd.fd = nullptr;
    fd.err = laddra._r1;
    return fd;
  }

  s = laddra._r0;
  laddr_4 = net_setDefaultSockopts(laddra._r0, family, sotype, ipv6only);
  if ( laddr_4.tab )
  {
    (*internal_poll_CloseFunc)(s);
    fd.fd = nullptr;
    fd.err = laddr_4;
    return fd;
  }

  v12 = sotype != 2 && sotype != 3;
  v22 = v12;
  p_net_netFD = (net_netFD *)runtime_newobject((internal_abi_Type *)&RTYPE_net_netFD);
  p_net_netFD->pfd.Sysfd = s;
  v14 = sotype;
  p_net_netFD->pfd.IsStream = sotype == 1;
  p_net_netFD->pfd.ZeroReadIsEOF = v22;
  p_net_netFD->family = family;
  p_net_netFD->sotype = sotype;
  p_net_netFD->net.len = net.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = net.str;
    *v9 = net.str;
  }
  else
  {
    str = net.str;
  }

  v24 = (net_netFD_0 *)p_net_netFD;
  p_net_netFD->net.str = str;
  if ( !laddr.tab )
  {
    tab = raddr.tab;

LABEL_xDA0:
    v21 = net__ptr_netFD_dial(
            (net_netFD_0 *)p_net_netFD,
            ctx,
            laddr,
            (net_sockaddr_0)__PAIR64__((unsigned int)raddr.data, (unsigned int)tab),
            ctrlCtxFn);
    if ( v21.tab )
    {
      net__ptr_netFD_Close(v24);
      fd.fd = nullptr;
      fd.err = v21;
    }
    else
    {
      fd.fd = v24;
      fd.err.tab = nullptr;
      fd.err.data = nullptr;
    }

    return fd;
  }

  tab = raddr.tab;
  if ( raddr.tab )
  {
    goto LABEL_xDA0;
  }

  if ( v14 == 1 )
  {
    goto LABEL_xC64;
  }

  if ( v14 != 2 )
  {
    if ( v14 == 5 )
    {
LABEL_xC64:
      sync__ptr_Once_Do(&net_listenerBacklogCache.Once, (func)&off_3234AC);
      v20 = net__ptr_netFD_listenStream(v24, ctx, laddr, net_listenerBacklogCache.val, ctrlCtxFn);
      if ( v20.tab )
      {
        net__ptr_netFD_Close(v24);
        fd.fd = nullptr;
        fd.err = v20;
      }
      else
      {
        fd.fd = v24;
        fd.err.tab = nullptr;
        fd.err.data = nullptr;
      }

      return fd;
    }

    goto LABEL_xDA0;
  }

  v19 = net__ptr_netFD_listenDatagram((net_netFD_0 *)p_net_netFD, ctx, laddr, ctrlCtxFn);
  if ( v19.tab )
  {
    net__ptr_netFD_Close(v24);
    fd.fd = nullptr;
    fd.err = v19;
  }
  else
  {
    fd.fd = v24;
    fd.err.tab = nullptr;
    fd.err.data = nullptr;
  }

  return fd;
}
