// net.ipv6only
bool __gostk net_ipv6only(net_IPAddr addr)
{
  int i; // r1
  uint8 *v3; // r0

  if ( addr.IP.len != 16 )
  {
    return 0;
  }

  for ( i = 0; i < 10; ++i )
  {
    if ( addr.IP.array[i] )
    {
      goto LABEL_x11C;
    }
  }

  if ( addr.IP.array[10] == 255 && addr.IP.array[11] == 255 )
  {
    v3 = addr.IP.array + 12;
    return v3 == nullptr;
  }

LABEL_x11C:
  v3 = nullptr;
  return v3 == nullptr;
}
