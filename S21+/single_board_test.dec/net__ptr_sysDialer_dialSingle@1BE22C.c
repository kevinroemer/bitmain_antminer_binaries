// net.(*sysDialer).dialSingle
// local variable allocation has failed, the output may be wrong!
retval_1BE22C __gostk net__ptr_sysDialer_dialSingle(net_sysDialer_0 *sd, context_Context_0 ctx, net_Addr_0 ra)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  net_TCPAddr *v6; // r0
  net_sysDialer_0 *v7; // r4
  bool v8; // r0
  internal_nettrace_Trace_0 *v9; // r0
  void (__gostk **ConnectStart)(uint8 *, __int32, int, internal_godebug_runtimeStderr *); // r7
  funcstring_comma_string_comma_error ConnectDone; // r3
  bool v12; // zf
  internal_nettrace_Trace_0 *v13; // r4
  int v14; // r2
  int v15; // r3
  net_UDPAddr *data; // r1
  internal_abi_Type **tab; // r2
  uint32 Hash; // r5
  net_OpError *p_net_OpError; // r0
  uint8 *str; // r1
  net_UDPAddr *v21; // r2
  void *v22; // r3
  uint8 *v23; // r2
  net_AddrError *p_net_AddrError; // r0
  uint8 *v25; // r3
  net_OpError *v26; // r0
  uint8 *v27; // r1
  net_UDPAddr *v28; // r2
  void *v29; // r3
  net_AddrError *v30; // r4
  int ctxa; // [sp+8h] [bp-58h]
  RTYPE *laddr; // [sp+10h] [bp-50h]
  net_TCPAddr *raddr; // [sp+14h] [bp-4Ch]
  retval_1CF138 v34; // [sp+18h] [bp-48h]
  bool v35; // [sp+26h] [bp-3Ah]
  internal_abi_Type **v36; // [sp+2Ch] [bp-34h]
  internal_nettrace_Trace_0 *trace; // [sp+30h] [bp-30h]
  net_UDPAddr *v38; // [sp+38h] [bp-28h]
  net_TCPAddr *la; // [sp+3Ch] [bp-24h]
  net_AddrError *v40; // [sp+40h] [bp-20h]
  _DWORD v41[6]; // [sp+44h] [bp-1Ch] BYREF
  void (**v42)(void); // [sp+5Ch] [bp-4h]
  retval_1BE22C c; // [sp+78h] [bp+18h] OVERLAPPED BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v42 = nullptr;
  c.err.tab = nullptr;
  c.err.data = nullptr;
  ((void (__gostk *)(void *))ctx.tab[1].Hash)(ctx.data);
  if ( laddr == &RTYPE__ptr_internal_nettrace_Trace )
  {
    v6 = raddr;
  }
  else
  {
    v6 = nullptr;
  }

  if ( v6 )
  {
    trace = (internal_nettrace_Trace_0 *)v6;
    ctxa = ((int (__gostk *)(void *))ra.tab[1].Inter)(ra.data);
    v9 = trace;
    ConnectStart = (void (__gostk **)(uint8 *, __int32, int, internal_godebug_runtimeStderr *))trace->ConnectStart;
    if ( ConnectStart )
    {
      (*ConnectStart)(sd->network.str, sd->network.len, ctxa, &internal_godebug_stderr);
      v9 = trace;
    }

    ConnectDone = v9->ConnectDone;
    v12 = ConnectDone == nullptr;
    if ( ConnectDone )
    {
      v13 = v9;
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v41);
      v41[0] = net__ptr_sysDialer_dialSingle_func1;
      v41[1] = v13;
      v7 = sd;
      v41[2] = sd;
      v41[4] = v14;
      v41[3] = v15;
      v41[5] = &c.err;
      v42 = (void (**)(void))v41;
    }
    else
    {
      v7 = sd;
    }

    v8 = !v12;
  }
  else
  {
    v7 = sd;
    v8 = 0;
  }

  v35 = v8;
  data = (net_UDPAddr *)v7->Dialer.LocalAddr.data;
  v38 = data;
  tab = (internal_abi_Type **)v7->Dialer.LocalAddr.tab;
  v36 = tab;
  if ( ra.tab )
  {
    Hash = ra.tab->Hash;
    if ( Hash > 313073617 )
    {
      if ( Hash == 328801505 )
      {
        if ( (internal_abi_Type **)ra.tab == go_itab__ptr_net_UDPAddr_comma_net_Addr )
        {
          if ( tab != go_itab__ptr_net_UDPAddr_comma_net_Addr )
          {
            data = nullptr;
          }

          c.c.tab = (internal_abi_ITab *)go_itab__ptr_net_UDPConn_comma_net_Conn;
          *(retval_1D9110 *)&c.c.data = net__ptr_sysDialer_dialUDP(v7, ctx, data, (net_UDPAddr *)ra.data);
          goto LABEL_xE5D4;
        }
      }

      else if ( Hash == 1829329910 && (internal_abi_Type **)ra.tab == go_itab__ptr_net_IPAddr_comma_net_Addr )
      {
        if ( tab != go_itab__ptr_net_IPAddr_comma_net_Addr )
        {
          data = nullptr;
        }

        c.c.tab = (internal_abi_ITab *)go_itab__ptr_net_IPConn_comma_net_Conn;
        *(retval_1CA688 *)&c.c.data = net__ptr_sysDialer_dialIP(v7, ctx, (net_IPAddr *)data, (net_IPAddr *)ra.data);
        goto LABEL_xE5D4;
      }
    }

    else if ( Hash == 183178596 )
    {
      if ( (internal_abi_Type **)ra.tab == go_itab__ptr_net_TCPAddr_comma_net_Addr )
      {
        if ( tab != go_itab__ptr_net_TCPAddr_comma_net_Addr )
        {
          data = nullptr;
        }

        la = (net_TCPAddr *)data;
        if ( net__ptr_mptcpStatus_get(&v7->Dialer.mptcpStatus) )
        {
          v34 = net__ptr_sysDialer_dialMPTCP(sd, ctx, la, (net_TCPAddr *)ra.data);
        }
        else
        {
          v34 = net__ptr_sysDialer_dialTCP(sd, ctx, la, (net_TCPAddr *)ra.data);
        }

        c.c.tab = (internal_abi_ITab *)go_itab__ptr_net_TCPConn_comma_net_Conn;
        *(retval_1CF138 *)&c.c.data = v34;

LABEL_xE5D4:
        if ( c.err.tab )
        {
          p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
          p_net_OpError->Op.len = 4;
          p_net_OpError->Op.str = (uint8 *)"dial";
          str = sd->network.str;
          p_net_OpError->Net.len = sd->network.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            *v3 = str;
            v21 = v38;
            v3[1] = (uint8 *)v38;
            v22 = ra.data;
            v3[2] = (uint8 *)ra.data;
          }
          else
          {
            v21 = v38;
            v22 = ra.data;
          }

          p_net_OpError->Net.str = str;
          p_net_OpError->Source.tab = v36;
          p_net_OpError->Source.data = v21;
          p_net_OpError->Addr.tab = ra.tab;
          p_net_OpError->Addr.data = v22;
          v23 = (uint8 *)c.err.data;
          p_net_OpError->Err.tab = c.err.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v3 = v23;
          }

          p_net_OpError->Err.data = v23;
          c.c.tab = nullptr;
          c.c.data = nullptr;
          c.err.tab = (internal_abi_ITab *)"`]-";
          c.err.data = p_net_OpError;
          if ( v35 )
          {
            (*v42)();
          }
        }
        else
        {
          c.err.tab = nullptr;
          c.err.data = nullptr;
          if ( v35 )
          {
            (*v42)();
          }
        }

        return c;
      }
    }

    else if ( Hash == 313073617 && (internal_abi_Type **)ra.tab == go_itab__ptr_net_UnixAddr_comma_net_Addr )
    {
      if ( tab != go_itab__ptr_net_UnixAddr_comma_net_Addr )
      {
        data = nullptr;
      }

      c.c.tab = (internal_abi_ITab *)go_itab__ptr_net_UnixConn_comma_net_Conn;
      *(retval_1DA09C *)&c.c.data = net__ptr_sysDialer_dialUnix(v7, ctx, (net_UnixAddr *)data, (net_UnixAddr *)ra.data);
      goto LABEL_xE5D4;
    }
  }

  p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
  p_net_AddrError->Err.len = 23;
  p_net_AddrError->Err.str = (uint8 *)"unexpected address type";
  v25 = sd->address.str;
  p_net_AddrError->Addr.len = sd->address.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v3 = v25;
  }

  v40 = p_net_AddrError;
  p_net_AddrError->Addr.str = v25;
  v26 = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
  v26->Op.len = 4;
  v26->Op.str = (uint8 *)"dial";
  v27 = sd->network.str;
  v26->Net.len = sd->network.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v3 = v27;
    v28 = v38;
    v3[1] = (uint8 *)v38;
    v29 = ra.data;
    v3[2] = (uint8 *)ra.data;
    v30 = v40;
    v3[3] = (uint8 *)v40;
  }
  else
  {
    v28 = v38;
    v29 = ra.data;
    v30 = v40;
  }

  v26->Net.str = v27;
  v26->Source.tab = v36;
  v26->Source.data = v28;
  v26->Addr.tab = ra.tab;
  v26->Addr.data = v29;
  v26->Err.tab = "`]-";
  v26->Err.data = v30;
  c.c.tab = nullptr;
  c.c.data = nullptr;
  c.err.tab = (internal_abi_ITab *)"`]-";
  c.err.data = v26;
  if ( v35 )
  {
    (*v42)();
  }

  return c;
}
