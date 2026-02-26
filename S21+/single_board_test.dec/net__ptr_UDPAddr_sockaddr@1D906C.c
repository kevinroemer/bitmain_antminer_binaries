// net.(*UDPAddr).sockaddr
retval_1D906C __gostk net__ptr_UDPAddr_sockaddr(net_UDPAddr *a, int family)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r5
  retval_1D906C result; // [sp+3Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( a )
  {
    len = a->Zone.len;
    return net_ipToSockaddr(family, a->IP, a->Port, a->Zone);
  }
  else
  {
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
