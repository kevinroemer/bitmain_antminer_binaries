// net.sortByRFC6724
void __gostk net_sortByRFC6724(_slice_net_IPAddr addrs)
{
  int v1; // r10
  int v2; // r1
  _slice_net_netip_Addr v3; // [sp+10h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( addrs.len >= 2 )
  {
    v3 = net_srcAddrs(addrs);
    net_sortByRFC6724withSrcs(addrs, v3);
  }
}
