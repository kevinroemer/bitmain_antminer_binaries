// net.ipToSockaddrInet6
retval_1CCC98 __gostk net_ipToSockaddrInet6(net_IP ip, int port, string zone)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  char v6; // r0
  uint8 *array; // r2
  signed __int32 len; // r3
  signed __int32 cap; // r4
  uint8 v10; // r5
  uint8 v11; // r6
  uint8 v12; // r7
  char *v13; // r1
  uint8 *v14; // r1
  int v15; // r5
  int v16; // r2
  int v17; // r0
  net_AddrError *p_net_AddrError; // r0
  uint8 *v19; // r2
  void *v20; // r2
  _BYTE *ipa; // [sp+4h] [bp-80h]
  net_IP ipb; // [sp+4h] [bp-80h]
  uint8 *ip_4; // [sp+8h] [bp-7Ch]
  int ip_8; // [sp+Ch] [bp-78h]
  int x; // [sp+10h] [bp-74h]
  string xa; // [sp+10h] [bp-74h]
  _BYTE v27[15]; // [sp+24h] [bp-60h] BYREF
  char v28; // [sp+33h] [bp-51h] BYREF
  int v29; // [sp+34h] [bp-50h]
  _DWORD v30[2]; // [sp+38h] [bp-4Ch] BYREF
  _BYTE v31[44]; // [sp+40h] [bp-44h] BYREF
  signed __int32 ip_len_0; // [sp+6Ch] [bp-18h]
  signed __int32 ip_cap_0; // [sp+70h] [bp-14h]
  __int32 v34; // [sp+74h] [bp-10h]
  uint8 *v35; // [sp+78h] [bp-Ch]
  uint8 *ip_array_0; // [sp+7Ch] [bp-8h]
  uint8 *str; // [sp+80h] [bp-4h]
  retval_1CCC98 result; // [sp+A0h] [bp+1Ch] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = ((int (__fastcall *)(_DWORD, retval_1CCC98 *))loc_8EC9C)(0, &result);
  if ( !ip.len )
  {
    goto LABEL_xD10;
  }

  if ( net_IP_Equal(ip, net_IPv4zero) )
  {
    v6 = 0;

LABEL_xD10:
    array = net_IPv6zero.array;
    len = net_IPv6zero.len;
    cap = net_IPv6zero.cap;
    goto LABEL_xD3C;
  }

  v6 = 0;
  len = ip.len;
  array = ip.array;
  cap = ip.cap;

LABEL_xD3C:
  if ( len == 4 )
  {
    v10 = *array;
    v11 = array[1];
    v12 = array[2];
    v3 = (uint8 **)array[3];
    v13 = v27;
    do
    {
      *v13++ = v6;
    }
    while ( (int)v13 <= (int)&v28 );

    if ( net_v4InV6Prefix.array != v27 )
    {
      ip_array_0 = array;
      ip_len_0 = 4;
      ip_cap_0 = cap;
      runtime_memmove();
      array = ip_array_0;
      len = ip_len_0;
      cap = ip_cap_0;
      v3 = (uint8 **)(unsigned __int8)v3;
    }

    v27[12] = v10;
    v27[13] = v11;
    v27[14] = v12;
    v28 = (char)v3;
    v14 = v27;
    v15 = 16;
  }

  else if ( len == 16 )
  {
    v14 = array;
    v15 = 16;
  }
  else
  {
    v14 = nullptr;
    v15 = 0;
  }

  if ( v14 )
  {
    v35 = v14;
    v29 = v15;
    x = net__ptr_ipv6ZoneCache_index(&net_zoneCache, zone);
    ((void (__fastcall *)(_DWORD, _DWORD *, int))loc_8EC9C)(0, v30, x);
    v30[0] = port;
    v30[1] = v16;
    v17 = v29;
    if ( v29 >= 16 )
    {
      v17 = 16;
    }

    if ( v35 != v31 )
    {
      ipa = v31;
      ip_4 = v35;
      ip_8 = v17;
      runtime_memmove();
    }

    ((void (__gostk *)(_BYTE *, uint8 *, int))loc_8F06C)(ipa, ip_4, ip_8);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    ipb.array = array;
    *(_QWORD *)&ipb.len = __PAIR64__(cap, len);
    xa = net_IP_String(ipb);
    v34 = xa.len;
    str = xa.str;
    p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
    p_net_AddrError->Err.len = 16;
    p_net_AddrError->Err.str = (uint8 *)"non-IPv6 address";
    p_net_AddrError->Addr.len = v34;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v19 = str;
      *v3 = str;
    }
    else
    {
      v19 = str;
    }

    p_net_AddrError->Addr.str = v19;
    ((void (__fastcall *)(_DWORD, retval_1CCC98 *, net_AddrError *))loc_8EC9C)(0, &result, p_net_AddrError);
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = v20;
  }

  return result;
}
