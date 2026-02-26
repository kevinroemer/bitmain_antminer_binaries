// net.(*IPAddr).isWildcard
bool __gostk net__ptr_IPAddr_isWildcard(net_IPAddr *a)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return !a || !a->IP.array || net_IP_IsUnspecified(a->IP);
}
