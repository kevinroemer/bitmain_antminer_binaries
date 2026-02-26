// net.(*IPAddr).sockaddr
retval_1CA5E4 __gostk net__ptr_IPAddr_sockaddr(net_IPAddr *a, int family)
{
  int v2; // r10
  int v3; // r1
  retval_1CA5E4 result; // [sp+3Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( a )
  {
    return net_ipToSockaddr(family, a->IP, 0, a->Zone);
  }

  result._r0.tab = nullptr;
  result._r0.data = nullptr;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
