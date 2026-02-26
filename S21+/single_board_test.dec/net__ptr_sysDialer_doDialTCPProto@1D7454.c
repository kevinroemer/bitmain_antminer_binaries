// net.(*sysDialer).doDialTCPProto
retval_1D7454 __gostk net__ptr_sysDialer_doDialTCPProto(
        net_sysDialer_0 *sd,
        context_Context_0 ctx,
        net_TCPAddr *laddr,
        net_TCPAddr *raddr,
        int proto)
{
  int v5; // r10
  int v6; // r1
  error_0 (**ControlContext)(context_Context_0, string, string, syscall_RawConn_0); // r1
  net_netFD_0 *v8; // r0
  internal_abi_ITab *tab; // r1
  char **data; // r2
  error_0 (**v11)(context_Context_0, string, string, syscall_RawConn_0); // r3
  int v12; // r4
  net_TCPAddr *v13; // r5
  net_TCPAddr *v14; // r6
  internal_abi_ITab *v15; // r7
  net_sysDialer_0 *v16; // r8
  void *v17; // r9
  int v18; // r12
  int v19; // lr
  char *v20; // r0
  char **v21; // r4
  int Enable; // r1
  char *v23; // r1
  char **v24; // r2
  int KeepAlive; // r3
  unsigned int KeepAlive_high; // r4
  void (**v27)(net_KeepAliveConfig); // r5
  unsigned int v28; // r3
  __int64 ctx_4; // [sp+8h] [bp-74h]
  net_KeepAliveConfig net_4; // [sp+10h] [bp-6Ch]
  net_sockaddr_0 v31; // [sp+14h] [bp-68h]
  net_sockaddr_0 v32; // [sp+14h] [bp-68h]
  net_sockaddr_0 v33; // [sp+1Ch] [bp-60h]
  net_sockaddr_0 v34; // [sp+1Ch] [bp-60h]
  retval_1CC9C0 v35; // [sp+38h] [bp-44h]
  retval_1CC9C0 v36; // [sp+38h] [bp-44h]
  int i; // [sp+44h] [bp-38h]
  char *v38; // [sp+48h] [bp-34h]
  net_netFD_0 *fd; // [sp+64h] [bp-18h]
  char **v40; // [sp+68h] [bp-14h]
  funccontext_Context_comma_string_comma_string_comma_syscall_RawConn_error ctrlCtxFn; // [sp+6Ch] [bp-10h]
  void (**preKeepAliveHook)(net_netFD_0 *); // [sp+70h] [bp-Ch]
  _DWORD v43[2]; // [sp+74h] [bp-8h] BYREF
  retval_1D7454 result; // [sp+98h] [bp+1Ch]

  v6 = *(_DWORD *)(v5 + 8);
  ControlContext = sd->Dialer.ControlContext;
  if ( !ControlContext )
  {
    if ( sd->Dialer.Control )
    {
      v43[0] = net__ptr_sysDialer_doDialTCPProto_func1;
      v43[1] = sd;
      ControlContext = (error_0 (**)(context_Context_0, string, string, syscall_RawConn_0))v43;
    }
  }

  ctrlCtxFn = ControlContext;
  v31.tab = (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_sockaddr;
  v31.data = laddr;
  v33.tab = (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_sockaddr;
  v33.data = raddr;
  v35 = net_internetSocket(
          ctx,
          sd->network,
          v31,
          v33,
          1,
          proto,
          (string)(*(unsigned int *)"\xB3\x8B0" | 0x400000000LL),
          ControlContext);
  v8 = v35.fd;
  tab = v35.err.tab;
  data = (char **)v35.err.data;
  v11 = ctrlCtxFn;
  v12 = proto;
  v13 = raddr;
  v14 = laddr;
  v15 = ctx.tab;
  v16 = sd;
  v17 = ctx.data;
  v18 = 0;
  while ( 1 )
  {
    i = v18;
    fd = v8;
    if ( v18 >= 2 )
    {
      v19 = 0;
    }

    else if ( v14 && v14->Port )
    {
      v19 = 0;
    }
    else
    {
      v40 = data;
      v38 = (char *)tab;
      net_4.Enable = net_selfConnect(v8, (error_0)__PAIR64__((unsigned int)data, (unsigned int)tab));
      if ( net_4.Enable )
      {
        v20 = v38;
        v21 = v40;
        Enable = 1;
      }
      else
      {
        v20 = v38;
        v21 = v40;
        if ( v38 == "`]-" )
        {
          v23 = v40[8];
          v24 = (char **)v40[9];
        }
        else
        {
          v23 = v38;
          v24 = v40;
        }

        if ( v23 == "`]-" )
        {
          v23 = v24[2];
          v24 = (char **)v24[3];
        }

        if ( v23 == (char *)&go_itab_syscall_Errno_comma_error )
        {
          net_4.Enable = runtime_ifaceeq((internal_abi_ITab *)v23, v24, "c");
          v21 = v40;
          Enable = net_4.Enable;
          v20 = v38;
        }
        else
        {
          Enable = 0;
        }
      }

      data = v21;
      v11 = ctrlCtxFn;
      v12 = proto;
      v13 = raddr;
      v14 = laddr;
      v15 = ctx.tab;
      v16 = sd;
      v17 = ctx.data;
      v19 = Enable;
      tab = (internal_abi_ITab *)v20;
      v8 = fd;
    }

    if ( !v19 )
    {
      break;
    }

    if ( !tab )
    {
      net__ptr_netFD_Close(v8);
      v11 = ctrlCtxFn;
      v12 = proto;
      v13 = raddr;
      v14 = laddr;
      v15 = ctx.tab;
      v16 = sd;
      v17 = ctx.data;
    }

    v32.tab = (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_sockaddr;
    v32.data = v14;
    v34.tab = (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_sockaddr;
    v34.data = v13;
    v36 = net_internetSocket(
            (context_Context_0)__PAIR64__((unsigned int)v17, (unsigned int)v15),
            v16->network,
            v32,
            v34,
            1,
            v12,
            (string)(*(unsigned int *)"\xB3\x8B0" | 0x400000000LL),
            v11);
    v18 = i + 1;
    v8 = v36.fd;
    tab = v36.err.tab;
    data = (char **)v36.err.data;
    v11 = ctrlCtxFn;
    v12 = proto;
    v13 = raddr;
    v14 = laddr;
    v15 = ctx.tab;
    v16 = sd;
    v17 = ctx.data;
  }

  if ( tab )
  {
    result._r0 = nullptr;
    result._r1.tab = tab;
    result._r1.data = data;
  }
  else
  {
    KeepAlive = v16->Dialer.KeepAlive;
    KeepAlive_high = HIDWORD(v16->Dialer.KeepAlive);
    ((void (*)(void))loc_8F0A4)();
    preKeepAliveHook = net_testPreHookSetKeepAlive;
    v27 = net_testHookSetKeepAlive;
    ctx_4 = __PAIR64__(KeepAlive_high, v28);
    ((void (*)(void))loc_8F0A4)();
    result._r0 = net_newTCPConn(fd, ctx_4, net_4, preKeepAliveHook, v27);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
