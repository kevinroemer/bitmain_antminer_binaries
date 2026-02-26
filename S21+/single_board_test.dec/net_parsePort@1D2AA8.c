// net.parsePort
retval_1D2AA8 __gostk net_parsePort(string service)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  uint8 *str; // r1
  int v5; // r2
  _BOOL4 v6; // r2
  int k; // r3
  unsigned int v8; // r4
  unsigned int r; // r5
  retval_7D5F8 v10; // kr00_8
  int v11; // r4
  unsigned int v12; // r5
  char v13; // zf
  bool neg; // [sp+1Bh] [bp-Dh]
  __int32 service_len_0; // [sp+20h] [bp-8h]
  uint8 *service_str_0; // [sp+24h] [bp-4h]
  retval_1D2AA8 result; // [sp+34h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = service.len;
  if ( service.len )
  {
    str = service.str;
    v5 = *service.str;
    if ( v5 == 43 )
    {
      str = &service.str[((1 - service.len) >> 31) & 1];
      len = service.len - 1;
      v6 = 0;
    }
    else
    {
      if ( v5 == 45 )
      {
        str = &service.str[((1 - service.len) >> 31) & 1];
        len = service.len - 1;
      }

      v6 = v5 == 45;
    }

    service_len_0 = len;
    service_str_0 = str;
    neg = v6;
    k = 0;
    v8 = 0;
    while ( len > k )
    {
      r = str[k];
      if ( r >= 128 )
      {
        v10 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), k);
        k = v10.pos;
        r = v10.r;
        len = service_len_0;
        str = service_str_0;
        v6 = neg;
      }
      else
      {
        ++k;
      }

      if ( r - 48 > 9 )
      {
        result.port = 0;
        result.needsLookup = 1;
        return result;
      }

      if ( v8 >= 1073741824 )
      {
        v8 = -1;
        break;
      }

      v11 = 5 * v8;
      v12 = r + 2 * v11 - 48;
      if ( v12 < 2 * v11 )
      {
        v8 = -1;
        break;
      }

      v8 = v12;
    }

    if ( v6 )
    {
      v13 = 0;
      if ( v8 > 1073741824 )
      {
        v8 = 1073741824;
      }
    }
    else
    {
      v13 = 1;
      if ( v8 >= 1073741824 )
      {
        v8 = 1073741823;
      }
    }

    if ( !v13 )
    {
      v8 = -v8;
    }

    result.port = v8;
    result.needsLookup = 0;
  }
  else
  {
    result.port = 0;
    result.needsLookup = 0;
  }

  return result;
}
