// net.IP.IsLoopback
bool __gostk net_IP_IsLoopback(net_IP ip)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r2
  int i; // r0
  signed __int32 v5; // r0
  uint8 *array; // r1
  net_IP ipa; // [sp+4h] [bp-1Ch]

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
      goto LABEL_x8798;
    }

    for ( i = 0; i < 10; ++i )
    {
      if ( ip.array[i] )
      {
        goto LABEL_x8798;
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
LABEL_x8798:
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

    return *array == 127;
  }
  else
  {
    ipa.array = ip.array;
    *(_QWORD *)&ipa.len = __PAIR64__(ip.cap, v5);
    return net_IP_Equal(ipa, net_IPv6loopback);
  }
}
