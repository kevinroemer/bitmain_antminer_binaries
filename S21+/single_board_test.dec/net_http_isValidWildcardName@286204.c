// net/http.isValidWildcardName
bool __gostk net_http_isValidWildcardName(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  uint8 *str; // r1
  int k; // r2
  int32 r; // r3
  int pos; // r4
  retval_7D5F8 v8; // kr00_8
  _BOOL4 isExcludingLatin; // r5
  int v10; // r2
  _BOOL4 v11; // r2
  int i; // [sp+18h] [bp-Ch]
  int32 c; // [sp+1Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  len = s.len;
  if ( !s.len )
  {
    return 0;
  }

  str = s.str;
  for ( k = 0; len > k; k = pos )
  {
    i = k;
    r = str[k];
    if ( (unsigned int)r >= 128 )
    {
      v8 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), k);
      pos = v8.pos;
      r = v8.r;
      len = s.len;
      str = s.str;
      k = i;
    }
    else
    {
      pos = k + 1;
    }

    if ( (unsigned int)r > 255 )
    {
      c = r;
      isExcludingLatin = unicode_isExcludingLatin(unicode_Letter, r);
      len = s.len;
      str = s.str;
      k = i;
      r = c;
    }
    else
    {
      isExcludingLatin = (unicode_properties[(unsigned __int8)r] & 0x60) != 0;
    }

    if ( !isExcludingLatin && r != 95 )
    {
      if ( k )
      {
        if ( r > 255 )
        {
          v11 = unicode_isExcludingLatin(unicode_Digit, r);
          len = s.len;
          str = s.str;
        }
        else
        {
          v11 = r >= 48 && r <= 57;
        }

        v10 = !v11;
      }
      else
      {
        v10 = 1;
      }

      if ( v10 )
      {
        return 0;
      }
    }
  }

  return 1;
}
