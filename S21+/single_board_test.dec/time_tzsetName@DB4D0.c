// time.tzsetName
retval_DB4D0 __gostk time_tzsetName(string s)
{
  int v1; // r10
  int v2; // r1
  int len; // r2
  uint8 *str; // r3
  int j; // r0
  int k; // r0
  retval_7D5F8 v7; // r4
  int v8; // r5
  int v9; // r0
  unsigned int r; // r1
  int pos; // r4
  retval_7D5F8 v12; // kr00_8
  int v13; // [sp+18h] [bp-8h]
  int i; // [sp+1Ch] [bp-4h]
  retval_DB4D0 result; // [sp+2Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = s.len;
  if ( !s.len )
  {
LABEL_x50C:
    result._r0.str = nullptr;
    result._r0.len = 0;
    result._r1.str = nullptr;
    result._r1.len = 0;
    result._r2 = 0;
    return result;
  }

  str = s.str;
  if ( *s.str == 60 )
  {
    for ( k = 0; len > k; k = v7.pos )
    {
      v7.r = str[k];
      if ( v7.r >= 128u )
      {
        v13 = k;
        v7 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), k);
        k = v13;
        len = s.len;
        str = s.str;
      }
      else
      {
        v7.pos = k + 1;
      }

      if ( v7.r == 62 )
      {
        if ( len < (unsigned int)k )
        {
          runtime_panicSliceAlen();
        }

        if ( !k )
        {
          runtime_panicSliceB();
        }

        v8 = k + 1;
        if ( len < (unsigned int)(k + 1) )
        {
          runtime_panicSliceB();
        }

        result._r0.str = &str[((1 - k) >> 31) & 1];
        result._r0.len = k - 1;
        v9 = len - k;
        result._r1.str = &str[v8 & ((1 - v9) >> 31)];
        result._r1.len = v9 - 1;
        result._r2 = 1;
        return result;
      }
    }

    goto LABEL_x50C;
  }

  for ( j = 0; len > j; j = pos )
  {
    r = str[j];
    if ( r >= 128 )
    {
      i = j;
      v12 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), j);
      pos = v12.pos;
      r = v12.r;
      j = i;
      len = s.len;
      str = s.str;
    }
    else
    {
      pos = j + 1;
    }

    if ( r - 43 <= 2 || r - 48 <= 9 )
    {
      if ( j >= 3 )
      {
        result._r0.str = str;
        result._r0.len = j;
        result._r1.str = &str[j & ((j - len) >> 31)];
        result._r1.len = len - j;
        result._r2 = 1;
      }
      else
      {
        result._r0.str = nullptr;
        result._r0.len = 0;
        result._r1.str = nullptr;
        result._r1.len = 0;
        result._r2 = 0;
      }

      return result;
    }
  }

  if ( len >= 3 )
  {
    result._r0.str = str;
    result._r0.len = len;
    result._r1.str = nullptr;
    result._r1.len = 0;
    result._r2 = 1;
  }
  else
  {
    result._r0.str = nullptr;
    result._r0.len = 0;
    result._r1.str = nullptr;
    result._r1.len = 0;
    result._r2 = 0;
  }

  return result;
}
