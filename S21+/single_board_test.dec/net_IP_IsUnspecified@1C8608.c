// net.IP.IsUnspecified
bool __gostk net_IP_IsUnspecified(net_IP ip)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return net_IP_Equal(ip, net_IPv4zero) || net_IP_Equal(ip, net_IPv6unspecified);
}
