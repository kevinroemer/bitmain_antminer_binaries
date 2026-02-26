// net/url.validEncoded
bool __gostk net_url_validEncoded(string s, int mode)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r0
  uint8 *str; // r1
  __int32 j; // r2
  uint8 v7; // r3
  int i; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = s.len;
  str = s.str;
  for ( j = 0; len > j; ++j )
  {
    i = j;
    v7 = str[j];
    if ( v7 > 44u )
    {
      if ( v7 > 61u )
      {
        if ( v7 == 64 || v7 == 91 || v7 == 93 )
        {
          continue;
        }
      }

      else if ( (unsigned __int8)(v7 - 58) <= 1u || v7 == 61 )
      {
        continue;
      }
    }

    else if ( v7 > 36u || v7 == 33 || v7 == 36 )
    {
      continue;
    }

    if ( net_url_shouldEscape(str[j], mode) )
    {
      return 0;
    }

    len = s.len;
    str = s.str;
    j = i;
  }

  return 1;
}
