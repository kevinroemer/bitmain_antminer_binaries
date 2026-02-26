// type:.eq.net/netip.Prefix
bool __gostk type__eq_net_netip_Prefix(net_netip_Prefix *p, net_netip_Prefix *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->bitsPlusOne != p->bitsPlusOne )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
