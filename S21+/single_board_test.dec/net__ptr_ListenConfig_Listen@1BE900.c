// net.(*ListenConfig).Listen
retval_1BE900 __gostk net__ptr_ListenConfig_Listen(
        net_ListenConfig_1 *lc,
        context_Context_0 ctx,
        string network,
        string address)
{
  int v4; // r10
  int v5; // r1
  int len; // r4
  int v7; // r0
  net_Addr_0 *array; // r3
  int v9; // r0
  net_OpError *p_net_OpError; // r0
  uint8 *str; // r1
  internal_abi_ITab *v12; // r1
  void *v13; // r2
  void *data; // r3
  internal_abi_ITab *v15; // r1
  net_UnixAddr *v16; // r2
  uint32 Hash; // r0
  void *r0; // r0
  internal_abi_ITab *v19; // r1
  void *v20; // r2
  internal_abi_ITab *v21; // r3
  net_OpError *v22; // r0
  uint8 *v23; // r2
  internal_abi_ITab *v24; // r1
  void *v25; // r2
  net_TCPAddr *v26; // r3
  void *v27; // r4
  net_AddrError *p_net_AddrError; // r0
  uint8 *v29; // r1
  net_OpError *v30; // r0
  uint8 *v31; // r2
  internal_abi_ITab *v32; // r1
  void *v33; // r2
  net_TCPAddr *v34; // r3
  net_AddrError *v35; // r4
  string op; // [sp+10h] [bp-8Ch]
  retval_1CF22C op_4; // [sp+14h] [bp-88h]
  retval_1DA3DC op_4a; // [sp+14h] [bp-88h]
  retval_1D7A24 networka; // [sp+18h] [bp-84h]
  retval_1BBBE8 v40; // [sp+30h] [bp-6Ch]
  internal_abi_ITab *tab; // [sp+44h] [bp-58h]
  internal_abi_ITab *v42; // [sp+44h] [bp-58h]
  internal_abi_ITab *v43; // [sp+48h] [bp-54h]
  int v44; // [sp+50h] [bp-4Ch]
  net_TCPAddr *laddr; // [sp+54h] [bp-48h]
  net_TCPAddr *laddra; // [sp+54h] [bp-48h]
  void *v47; // [sp+58h] [bp-44h]
  net_AddrError *v48; // [sp+60h] [bp-3Ch]
  net_sysListener sl; // [sp+64h] [bp-38h] BYREF
  retval_1BE900 result; // [sp+BCh] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  op.str = (uint8 *)"listen";
  op.len = 6;
  v40 = net__ptr_Resolver_resolveAddrList(net_DefaultResolver, ctx, op, network, address, 0);
  if ( v40._r1.tab )
  {
    p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
    p_net_OpError->Op.len = 6;
    p_net_OpError->Op.str = (uint8 *)"listen";
    p_net_OpError->Net.len = network.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      str = network.str;
      MEMORY[0] = network.str;
    }
    else
    {
      str = network.str;
    }

    p_net_OpError->Net.str = str;
    v12 = nullptr;
    p_net_OpError->Source.tab = nullptr;
    v13 = nullptr;
    p_net_OpError->Source.data = nullptr;
    p_net_OpError->Addr.tab = nullptr;
    p_net_OpError->Addr.data = nullptr;
    p_net_OpError->Err.tab = v40._r1.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      data = v40._r1.data;
      MEMORY[0] = v40._r1.data;
    }
    else
    {
      data = v40._r1.data;
    }

    p_net_OpError->Err.data = data;
    result._r0.tab = v12;
    result._r0.data = v13;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_net_OpError;
  }
  else
  {
    len = v40._r0.len;
    v7 = ((int (__fastcall *)(_DWORD, net_sysListener *))loc_8EC98)(0, &sl);
    ((void (__fastcall *)(int, net_ListenConfig_1 *, net_sysListener *))loc_8F084)(v7, lc, &sl);
    sl.network = network;
    sl.address = address;
    v9 = 0;
    while ( v9 < len )
    {
      v44 = v9;
      tab = array[v9].tab;
      laddr = (net_TCPAddr *)array[v9].data;
      if ( net_isIPv4(array[v9]) )
      {
        v15 = tab;
        v16 = (net_UnixAddr *)laddr;
        goto LABEL_xB0C;
      }

      v9 = v44 + 1;
      array = v40._r0.array;
      len = v40._r0.len;
    }

    if ( !len )
    {
      runtime_panicIndex();
    }

    v15 = array->tab;
    v16 = (net_UnixAddr *)array->data;

LABEL_xB0C:
    v42 = v15;
    laddra = (net_TCPAddr *)v16;
    if ( v15 )
    {
      Hash = v15->Hash;
      if ( Hash == 183178596 )
      {
        if ( v15 == (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_Addr )
        {
          if ( net__ptr_mptcpStatus_get(&sl.ListenConfig.mptcpStatus) )
          {
            op_4 = net__ptr_sysListener_listenMPTCP(&sl, ctx, laddra);
            r0 = op_4._r0;
            v19 = op_4._r1.tab;
            v20 = op_4._r1.data;
          }
          else
          {
            networka = net__ptr_sysListener_listenTCPProto(&sl, ctx, laddra, 0);
            r0 = networka._r0;
            v19 = networka._r1.tab;
            v20 = networka._r1.data;
          }

          v21 = (internal_abi_ITab *)go_itab__ptr_net_TCPListener_comma_net_Listener;
          goto LABEL_xC10;
        }
      }

      else if ( Hash == 313073617 && v15 == (internal_abi_ITab *)go_itab__ptr_net_UnixAddr_comma_net_Addr )
      {
        op_4a = net__ptr_sysListener_listenUnix(&sl, ctx, v16);
        r0 = op_4a._r0;
        v19 = op_4a._r1.tab;
        v20 = op_4a._r1.data;
        v21 = (internal_abi_ITab *)go_itab__ptr_net_UnixListener_comma_net_Listener;

LABEL_xC10:
        if ( v19 )
        {
          v43 = v19;
          v47 = v20;
          v22 = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
          v22->Op.len = 6;
          v22->Op.str = (uint8 *)"listen";
          v23 = sl.network.str;
          v22->Net.len = sl.network.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            MEMORY[0] = v23;
          }

          v22->Net.str = v23;
          v24 = nullptr;
          v22->Source.tab = nullptr;
          v25 = nullptr;
          v22->Source.data = nullptr;
          v22->Addr.tab = v42;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v26 = laddra;
            MEMORY[0] = laddra;
            v27 = v47;
            MEMORY[4] = v47;
          }
          else
          {
            v26 = laddra;
            v27 = v47;
          }

          v22->Addr.data = v26;
          v22->Err.tab = v43;
          v22->Err.data = v27;
          result._r0.tab = v24;
          result._r0.data = v25;
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = v22;
        }
        else
        {
          result._r0.tab = v21;
          result._r0.data = r0;
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
        }

        return result;
      }
    }

    p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
    p_net_AddrError->Err.len = 23;
    p_net_AddrError->Err.str = (uint8 *)"unexpected address type";
    p_net_AddrError->Addr.len = address.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v29 = address.str;
      MEMORY[0] = address.str;
    }
    else
    {
      v29 = address.str;
    }

    v48 = p_net_AddrError;
    p_net_AddrError->Addr.str = v29;
    v30 = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
    v30->Op.len = 6;
    v30->Op.str = (uint8 *)"listen";
    v31 = sl.network.str;
    v30->Net.len = sl.network.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      MEMORY[0] = v31;
    }

    v30->Net.str = v31;
    v32 = nullptr;
    v30->Source.tab = nullptr;
    v33 = nullptr;
    v30->Source.data = nullptr;
    v30->Addr.tab = v42;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v34 = laddra;
      MEMORY[0] = laddra;
      v35 = v48;
      MEMORY[4] = v48;
    }
    else
    {
      v34 = laddra;
      v35 = v48;
    }

    v30->Addr.data = v34;
    v30->Err.tab = "`]-";
    v30->Err.data = v35;
    result._r0.tab = v32;
    result._r0.data = v33;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = v30;
  }

  return result;
}
