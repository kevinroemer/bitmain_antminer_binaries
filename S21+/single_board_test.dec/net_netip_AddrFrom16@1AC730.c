// net/netip.AddrFrom16
net_netip_Addr __gostk net_netip_AddrFrom16(uint8 addr[16])
{
  int v1; // r10
  int v2; // r1
  net_netip_Addr result; // [sp+14h] [bp+14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, net_netip_Addr *))loc_8ECBC)(0, &result);
  result.addr.hi = _byteswap_uint64(*(unsigned __int64 *)addr);
  result.addr.lo = _byteswap_uint64(*(unsigned __int64 *)&addr[8]);
  result.z = net_netip_z6noz;
  return result;
}
