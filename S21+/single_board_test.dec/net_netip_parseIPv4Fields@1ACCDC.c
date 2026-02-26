// net/netip.parseIPv4Fields
error_0 __gostk net_netip_parseIPv4Fields(string in, int off, int end, _slice_uint8 fields)
{
  int v4; // r10
  int v5; // r1
  int v6; // r3
  uint8 *v7; // r4
  int v8; // r0
  int v9; // r7
  signed __int32 v10; // r8
  int v11; // r9
  uint8 v12; // r12
  __int32 v13; // r2
  __int32 v14; // r2
  __int32 v15; // r2
  __int32 v16; // r2
  net_netip_parseAddrError v; // [sp+28h] [bp-18h] BYREF
  error_0 result; // [sp+60h] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( in.len < (unsigned int)end )
  {
    runtime_panicSliceAlen();
  }

  if ( end < (unsigned int)off )
  {
    runtime_panicSliceB();
  }

  v6 = end - off;
  v7 = &in.str[off & ((off - end) >> 31)];
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  while ( v8 < v6 )
  {
    v12 = v7[v8];
    if ( v12 < 48u )
    {
      if ( v12 != 46 || !v8 || v8 == v6 - 1 || v7[v8 - 1] == 46 )
      {
LABEL_xCF28:
        ((void (*)(void))loc_8F0A4)();
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
        return result;
      }

      if ( v10 == 3 )
      {
        ((void (__fastcall *)(_DWORD, net_netip_parseAddrError *))loc_8ECB8)(0, &v);
        v.in.str = in.str;
        v.in.len = v15;
        v.msg.str = (uint8 *)"IPv4 address too long";
        v.msg.len = 21;
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
        return result;
      }

      if ( fields.len <= (unsigned int)v10 )
      {
        runtime_panicIndex();
      }

      fields.array[v10++] = v11;
      v9 = 0;
      v11 = 0;
    }
    else
    {
      if ( v12 > 57u )
      {
        goto LABEL_xCF28;
      }

      if ( v9 == 1 && !v11 )
      {
        ((void (__fastcall *)(_DWORD, net_netip_parseAddrError *))loc_8ECB8)(0, &v);
        v.in.str = in.str;
        v.in.len = v13;
        v.msg.str = (uint8 *)"IPv4 field has octet with leading zero";
        v.msg.len = 38;
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
        return result;
      }

      v11 = v12 + 10 * v11 - 48;
      if ( v11 > 255 )
      {
        ((void (__fastcall *)(_DWORD, net_netip_parseAddrError *))loc_8ECB8)(0, &v);
        v.in.str = in.str;
        v.in.len = v14;
        v.msg.str = (uint8 *)"IPv4 field has value >255";
        v.msg.len = 25;
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
        return result;
      }

      ++v9;
    }

    ++v8;
  }

  if ( v10 < 3 )
  {
    ((void (__fastcall *)(_DWORD, net_netip_parseAddrError *))loc_8ECB8)(0, &v);
    v.in.str = in.str;
    v.in.len = v16;
    v.msg.str = (uint8 *)"IPv4 address too short";
    v.msg.len = 22;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
  }
  else
  {
    if ( fields.len <= 3u )
    {
      runtime_panicIndex();
    }

    fields.array[3] = v11;
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
