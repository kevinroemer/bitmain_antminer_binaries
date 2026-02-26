// net.IP.matchAddrFamily
bool __gostk net_IP_matchAddrFamily(net_IP ip, net_IP x)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r0
  uint8 *array; // r1
  int i; // r1
  uint8 *v7; // r1
  int j; // r1
  bool v9; // zf
  uint8 *v10; // r2
  uint8 v11; // r3
  uint8 v12; // r4
  uint8 v13; // r5
  uint8 v14; // r6
  uint8 *v15; // r1
  uint8 *v16; // r1
  int k; // r0
  _BOOL4 v18; // r0
  int m; // r1
  uint8 *v20; // r0
  uint8 v22; // r3
  uint8 v23; // r4
  uint8 v24; // r5
  uint8 v25; // r6
  uint8 *v26; // r1
  uint8 *v27; // r1
  uint8 v28; // [sp+16h] [bp-22h]
  uint8 v29; // [sp+17h] [bp-21h]
  _BYTE v30[15]; // [sp+18h] [bp-20h] BYREF
  uint8 v31; // [sp+27h] [bp-11h] BYREF
  _BYTE v32[15]; // [sp+28h] [bp-10h] BYREF
  uint8 v33; // [sp+37h] [bp-1h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  len = ip.len;
  if ( ip.len == 4 )
  {
    array = ip.array;
  }
  else
  {
    if ( ip.len != 16 )
    {
      goto LABEL_x8F78;
    }

    for ( i = 0; i < 10; ++i )
    {
      if ( ip.array[i] )
      {
        goto LABEL_x8F78;
      }
    }

    if ( ip.array[10] == 255 && ip.array[11] == 255 )
    {
      array = ip.array + 12;
    }
    else
    {
LABEL_x8F78:
      array = nullptr;
    }
  }

  if ( array )
  {
    if ( x.len == 4 )
    {
      v7 = x.array;
    }
    else
    {
      if ( x.len != 16 )
      {
        goto LABEL_x926C;
      }

      for ( j = 0; j < 10; ++j )
      {
        if ( x.array[j] )
        {
          goto LABEL_x926C;
        }
      }

      if ( x.array[10] == 255 && x.array[11] == 255 )
      {
        v7 = x.array + 12;
      }
      else
      {
LABEL_x926C:
        v7 = nullptr;
      }
    }

    if ( v7 )
    {
      return 1;
    }

    v9 = ip.len == 4;
  }
  else
  {
    v9 = ip.len == 4;
  }

  if ( v9 )
  {
    v10 = ip.array;
    v11 = *ip.array;
    v12 = ip.array[1];
    v13 = ip.array[2];
    v14 = ip.array[3];
    v15 = v32;
    do
    {
      *v15++ = 0;
    }
    while ( (int)v15 <= (int)&v33 );

    if ( net_v4InV6Prefix.array != v32 )
    {
      v29 = v11;
      runtime_memmove();
      len = ip.len;
      v10 = ip.array;
      v11 = v29;
    }

    v32[12] = v11;
    v32[13] = v12;
    v32[14] = v13;
    v33 = v14;
    v16 = v32;
  }
  else
  {
    v10 = ip.array;
    if ( ip.len == 16 )
    {
      v16 = ip.array;
    }
    else
    {
      v16 = nullptr;
    }
  }

  if ( v16 )
  {
    if ( len != 4 )
    {
      if ( len != 16 )
      {
        goto LABEL_x9138;
      }

      for ( k = 0; k < 10; ++k )
      {
        if ( v10[k] )
        {
          goto LABEL_x9138;
        }
      }

      if ( v10[10] == 255 && v10[11] == 255 )
      {
        v10 += 12;
      }
      else
      {
LABEL_x9138:
        v10 = nullptr;
      }
    }

    if ( v10 )
    {
      v18 = 0;
    }
    else
    {
      if ( x.len == 4 )
      {
        v22 = *x.array;
        v23 = x.array[1];
        v24 = x.array[2];
        v25 = x.array[3];
        v26 = v30;
        do
        {
          *v26++ = 0;
        }
        while ( (int)v26 <= (int)&v31 );

        if ( net_v4InV6Prefix.array != v30 )
        {
          v28 = v22;
          runtime_memmove();
          v22 = v28;
        }

        v30[12] = v22;
        v30[13] = v23;
        v30[14] = v24;
        v31 = v25;
        v27 = v30;
      }

      else if ( x.len == 16 )
      {
        v27 = x.array;
      }
      else
      {
        v27 = nullptr;
      }

      v18 = v27 != nullptr;
    }
  }
  else
  {
    v18 = 0;
  }

  if ( !v18 )
  {
    return 0;
  }

  if ( x.len == 4 )
  {
    v20 = x.array;
  }
  else
  {
    if ( x.len != 16 )
    {
      goto LABEL_x90F0;
    }

    for ( m = 0; m < 10; ++m )
    {
      if ( x.array[m] )
      {
        goto LABEL_x90F0;
      }
    }

    if ( x.array[10] == 255 && x.array[11] == 255 )
    {
      v20 = x.array + 12;
    }
    else
    {
LABEL_x90F0:
      v20 = nullptr;
    }
  }

  return v20 == nullptr;
}
