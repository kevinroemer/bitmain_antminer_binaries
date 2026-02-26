// net.(*UnixAddr).isWildcard
bool __gostk net__ptr_UnixAddr_isWildcard(net_UnixAddr *a)
{
  return !a || a->Name.len == 0;
}
