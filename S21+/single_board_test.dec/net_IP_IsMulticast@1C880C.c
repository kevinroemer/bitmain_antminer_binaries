// net.IP.IsMulticast
bool __gostk net_IP_IsMulticast(net_IP ip)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r2
  int i; // r0
  signed __int32 v5; // r0
  uint8 *array; // r1

  v2 = *(_DWORD *)(v1 + 8);
  len = ip.len;
  if ( ip.len == 4 )
  {
    v5 = 4;
    array = ip.array;
  }
  else
  {
    if ( ip.len != 16 )
    {
      goto LABEL_x8B0;
    }

    for ( i = 0; i < 10; ++i )
    {
      if ( ip.array[i] )
      {
        goto LABEL_x8B0;
      }
    }

    if ( ip.array[10] == 255 && ip.array[11] == 255 )
    {
      array = ip.array + 12;
      v5 = 16;
      len = 4;
    }
    else
    {
LABEL_x8B0:
      v5 = ip.len;
      array = nullptr;
      len = 0;
    }
  }

  if ( array )
  {
    if ( !len )
    {
      runtime_panicIndex();
    }

    return (*array & 0xF0) == 224;
  }
  else
  {
    return v5 == 16 && *ip.array == 255;
  }
}
