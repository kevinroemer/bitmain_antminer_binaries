// net.ipv4only
bool __gostk net_ipv4only(net_IPAddr addr)
{
  uint8 *array; // r1
  int i; // r0

  array = addr.IP.array;
  if ( addr.IP.len != 4 )
  {
    if ( addr.IP.len != 16 )
    {
      goto LABEL_x70;
    }

    for ( i = 0; i < 10; ++i )
    {
      if ( addr.IP.array[i] )
      {
        goto LABEL_x70;
      }
    }

    if ( addr.IP.array[10] == 255 && addr.IP.array[11] == 255 )
    {
      array = addr.IP.array + 12;
    }
    else
    {
LABEL_x70:
      array = nullptr;
    }
  }

  return array != nullptr;
}
