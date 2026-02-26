// net/netip.Addr.AsSlice
_slice_uint8 __gostk net_netip_Addr_AsSlice(net_netip_Addr ip)
{
  int v1; // r10
  int v2; // r1
  _4_uint8 *p__4_uint8; // [sp+8h] [bp-8h]
  _16_uint8 *p__16_uint8; // [sp+8h] [bp-8h]
  _slice_uint8 result; // [sp+28h] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( net_netip_z0.value == ip.z.value )
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }

  else if ( net_netip_z4.value == ip.z.value )
  {
    p__4_uint8 = (_4_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__4_uint8);
    *(_BYTE *)p__4_uint8 = BYTE3(ip.addr.lo);
    (*p__4_uint8)[1] = BYTE2(ip.addr.lo);
    (*p__4_uint8)[2] = BYTE1(ip.addr.lo);
    (*p__4_uint8)[3] = ip.addr.lo;
    result.array = (uint8 *)p__4_uint8;
    result.len = 4;
    result.cap = 4;
  }
  else
  {
    p__16_uint8 = (_16_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
    *(_BYTE *)p__16_uint8 = HIBYTE(ip.addr.hi);
    (*p__16_uint8)[1] = BYTE6(ip.addr.hi);
    (*p__16_uint8)[2] = BYTE5(ip.addr.hi);
    (*p__16_uint8)[3] = BYTE4(ip.addr.hi);
    (*p__16_uint8)[4] = BYTE3(ip.addr.hi);
    (*p__16_uint8)[5] = BYTE2(ip.addr.hi);
    (*p__16_uint8)[6] = BYTE1(ip.addr.hi);
    (*p__16_uint8)[7] = ip.addr.hi;
    (*p__16_uint8)[8] = HIBYTE(ip.addr.lo);
    (*p__16_uint8)[9] = BYTE6(ip.addr.lo);
    (*p__16_uint8)[10] = BYTE5(ip.addr.lo);
    (*p__16_uint8)[11] = BYTE4(ip.addr.lo);
    (*p__16_uint8)[12] = BYTE3(ip.addr.lo);
    (*p__16_uint8)[13] = BYTE2(ip.addr.lo);
    (*p__16_uint8)[14] = BYTE1(ip.addr.lo);
    (*p__16_uint8)[15] = ip.addr.lo;
    result.array = (uint8 *)p__16_uint8;
    result.len = 16;
    result.cap = 16;
  }

  return result;
}
