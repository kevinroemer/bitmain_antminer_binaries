// net/netip.Addr.MarshalBinary
retval_1AFCB8 __gostk net_netip_Addr_MarshalBinary(net_netip_Addr ip)
{
  int v1; // r10
  int v2; // r1
  net_netip_Addr v3; // [sp+4h] [bp-24h]
  retval_1AFCB8 result; // [sp+40h] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  result._r0 = net_netip_Addr_marshalBinaryWithTrailingBytes(v3, 0);
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
