// net.(*IPNet).Contains
bool __gostk net__ptr_IPNet_Contains(net_IPNet *n, net_IP ip)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r1
  signed __int32 len; // r2
  int i; // r1
  signed __int32 j; // r0
  retval_1C9434 v8; // [sp+8h] [bp-18h]

  v3 = *(_DWORD *)(v2 + 8);
  v8 = net_networkNumberAndMask(n);
  if ( ip.len == 4 )
  {
    array = ip.array;
    len = 4;
  }
  else
  {
    if ( ip.len != 16 )
    {
      goto LABEL_x60C;
    }

    for ( i = 0; i < 10; ++i )
    {
      if ( ip.array[i] )
      {
        goto LABEL_x60C;
      }
    }

    if ( ip.array[10] == 255 && ip.array[11] == 255 )
    {
      array = ip.array + 12;
      len = 4;
    }
    else
    {
LABEL_x60C:
      array = nullptr;
      len = 0;
    }
  }

  if ( !array )
  {
    len = ip.len;
    array = ip.array;
  }

  if ( len != v8.ip.len )
  {
    return 0;
  }

  for ( j = 0; j < len; ++j )
  {
    if ( (unsigned int)j >= v8.m.len )
    {
      runtime_panicIndex();
    }

    if ( (unsigned __int8)(v8.m.array[j] & v8.ip.array[j]) != (unsigned __int8)(array[j] & v8.m.array[j]) )
    {
      return 0;
    }
  }

  return 1;
}
