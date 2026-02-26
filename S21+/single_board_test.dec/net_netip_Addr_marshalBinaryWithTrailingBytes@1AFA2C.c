// net/netip.Addr.marshalBinaryWithTrailingBytes
_slice_uint8 __gostk net_netip_Addr_marshalBinaryWithTrailingBytes(net_netip_Addr ip, int trailingBytes)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r1
  uint8 *str; // r0
  signed __int32 v6; // r2
  uint8 *v7; // r3
  int v8; // r7
  uint8 *v9; // r4
  uint8 *v10; // [sp+10h] [bp-2Ch]
  uint8 *v11; // [sp+10h] [bp-2Ch]
  unsigned __int32 b_cap_0; // [sp+18h] [bp-24h]
  __int32 v13; // [sp+1Ch] [bp-20h]
  uint8 *v14; // [sp+20h] [bp-1Ch]
  net_netip_addrDetail *v15; // [sp+34h] [bp-8h]
  _slice_uint8 result; // [sp+58h] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( net_netip_z0.value == ip.z.value )
  {
    v7 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, trailingBytes, trailingBytes);
    v6 = trailingBytes;
  }

  else if ( net_netip_z4.value == ip.z.value )
  {
    v11 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, trailingBytes + 4, trailingBytes + 4);
    if ( (unsigned int)(trailingBytes + 4) <= 3 )
    {
      runtime_panicIndex();
    }

    v7 = v11;
    *v11 = BYTE3(ip.addr.lo);
    v11[1] = BYTE2(ip.addr.lo);
    v11[2] = BYTE1(ip.addr.lo);
    v11[3] = ip.addr.lo;
    v6 = trailingBytes + 4;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == v15 )
    {
      len = 0;
      str = nullptr;
    }
    else
    {
      str = v15->zoneV6.str;
      len = v15->zoneV6.len;
    }

    v14 = str;
    v13 = trailingBytes + len;
    b_cap_0 = trailingBytes + len + 16;
    v10 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, b_cap_0, b_cap_0);
    v6 = b_cap_0;
    if ( b_cap_0 < 8 )
    {
      runtime_panicSliceAcap();
    }

    v7 = v10;
    v8 = ((-8 - v13) >> 31) & 8;
    *v10 = HIBYTE(ip.addr.hi);
    v10[1] = BYTE6(ip.addr.hi);
    v10[2] = BYTE5(ip.addr.hi);
    v10[3] = BYTE4(ip.addr.hi);
    v10[4] = BYTE3(ip.addr.hi);
    v10[5] = BYTE2(ip.addr.hi);
    v10[6] = BYTE1(ip.addr.hi);
    v10[7] = ip.addr.hi;
    v9 = &v10[v8];
    if ( (unsigned int)(v13 + 8) <= 7 )
    {
      runtime_panicIndex();
    }

    v10[v8] = HIBYTE(ip.addr.lo);
    v9[1] = BYTE6(ip.addr.lo);
    v9[2] = BYTE5(ip.addr.lo);
    v9[3] = BYTE4(ip.addr.lo);
    v9[4] = BYTE3(ip.addr.lo);
    v9[5] = BYTE2(ip.addr.lo);
    v9[6] = BYTE1(ip.addr.lo);
    v9[7] = ip.addr.lo;
    if ( b_cap_0 < 16 )
    {
      runtime_panicSliceB();
    }

    if ( v14 != &v10[(-v13 >> 31) & 0x10] )
    {
      runtime_memmove();
      v6 = b_cap_0;
      v7 = v10;
    }
  }

  result.array = v7;
  result.len = v6;
  result.cap = v6;
  return result;
}
