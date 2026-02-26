// net.filterAddrList
retval_1CADB0 __gostk net_filterAddrList(
        funcnet_IPAddr_bool filter,
        _slice_net_IPAddr ips,
        funcnet_IPAddr_net_Addr inetaddr,
        string originalAddr)
{
  uint8 **p_array; // r8
  int v5; // r10
  int v6; // r1
  net_IPAddr *array; // r0
  signed __int32 len; // r4
  int v9; // r1
  int v10; // r2
  net_Addr *v11; // r5
  int v12; // r6
  int v13; // r7
  void (**v14)(void); // r3
  int array_low; // r0
  net_Addr_0 (*v16)(net_IPAddr); // r3
  int v17; // r0
  void (__fastcall *v18)(int); // r3
  void *v19; // r0
  int v20; // r3
  unsigned int cap; // r4
  int v22; // r5
  net_Addr *v23; // r1
  net_Addr *v24; // r6
  net_AddrError *p_net_AddrError; // r0
  uint8 *str; // r1
  uint8 *v27; // r2
  string newLen; // [sp+8h] [bp-50h]
  runtime_slice v29; // [sp+18h] [bp-40h]
  unsigned int addrs_cap; // [sp+28h] [bp-30h]
  void (*v31)(void); // [sp+2Ch] [bp-2Ch]
  void *v32; // [sp+2Ch] [bp-2Ch]
  signed __int32 v33; // [sp+34h] [bp-24h]
  net_Addr *addrs_array; // [sp+4Ch] [bp-Ch]
  int v35; // [sp+50h] [bp-8h]
  net_IPAddr *v36; // [sp+54h] [bp-4h]
  retval_1CADB0 result; // [sp+78h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  array = ips.array;
  len = ips.len;
  v9 = 0;
  v10 = 0;
  v11 = nullptr;
  while ( len > 0 )
  {
    v33 = len;
    addrs_array = v11;
    addrs_cap = v9;
    v36 = array;
    v12 = v10;
    v13 = v9;
    ((void (*)(void))loc_8F0AC)();
    if ( v14 )
    {
      v31 = *v14;
      ((void (*)(void))loc_8F0AC)();
      v31();
      array_low = LOBYTE(v29.array);
      v13 = addrs_cap;
    }
    else
    {
      array_low = 1;
    }

    if ( array_low )
    {
      v16 = *inetaddr;
      v17 = ((int (*)(void))loc_8F0AC)();
      v18(v17);
      v19 = v29.array;
      v20 = v29.len;
      cap = addrs_cap;
      v22 = v12 + 1;
      if ( addrs_cap < v12 + 1 )
      {
        v35 = v29.len;
        v32 = v29.array;
        v29 = runtime_growslice(addrs_array, v12 + 1, addrs_cap, 1, (internal_abi_Type *)&RTYPE_net_Addr);
        v20 = v35;
        cap = v29.cap;
        v23 = (net_Addr *)v29.array;
        v22 = v29.len;
        v19 = v32;
      }
      else
      {
        v23 = addrs_array;
      }

      v23[v22 - 1].tab = v19;
      v24 = &v23[v22 - 1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *p_array = (uint8 *)v20;
        p_array[1] = (uint8 *)v24->data;
      }

      v24->data = (void *)v20;
      v12 = v22;
      v13 = cap;
      v11 = v23;
      len = v33;
    }

    p_array = &v36->IP.array;
    array = v36 + 1;
    --len;
    v9 = v13;
    v10 = v12;
  }

  if ( v10 )
  {
    result._r0.array = (net_Addr_0 *)v11;
    result._r0.len = v10;
    result._r0.cap = v9;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    newLen = ((string (__gostk *)(errors_errorString *))net_errNoSuitableAddress.tab->Fun[0])((errors_errorString *)net_errNoSuitableAddress.data);
    p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
    p_net_AddrError->Err.len = newLen.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      str = newLen.str;
      *p_array = newLen.str;
      v27 = originalAddr.str;
      p_array[1] = originalAddr.str;
    }
    else
    {
      str = newLen.str;
      v27 = originalAddr.str;
    }

    p_net_AddrError->Err.str = str;
    p_net_AddrError->Addr.len = originalAddr.len;
    p_net_AddrError->Addr.str = v27;
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_net_AddrError;
  }

  return result;
}
