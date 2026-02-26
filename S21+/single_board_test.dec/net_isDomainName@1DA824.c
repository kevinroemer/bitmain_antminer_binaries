// net.isDomainName
bool __gostk net_isDomainName(string s)
{
  uint8 *str; // r1
  __int32 v2; // r2
  char v3; // r3
  int v4; // r4
  bool v5; // r5
  char v6; // r6
  int v7; // r3

  if ( s.len == 1 )
  {
    str = s.str;
    if ( *s.str == 46 )
    {
      return 1;
    }
  }
  else
  {
    str = s.str;
  }

  if ( !s.len || s.len > 254 || s.len == 254 && str[253] != 46 )
  {
    return 0;
  }

  v2 = 0;
  v3 = 46;
  v4 = 0;
  v5 = 0;
  while ( s.len > v2 )
  {
    v6 = str[v2];
    if ( (unsigned __int8)(v6 - 97) <= 25u || (unsigned __int8)(v6 - 65) <= 25u || v6 == 95 )
    {
      v7 = v4 + 1;
      v5 = 1;
    }

    else if ( (unsigned __int8)(v6 - 48) > 9u )
    {
      if ( v6 == 45 )
      {
        if ( v3 == 46 )
        {
          return 0;
        }

        v7 = v4 + 1;
        v5 = 1;
      }
      else
      {
        if ( v6 != 46 )
        {
          return 0;
        }

        if ( v3 == 46 || v3 == 45 )
        {
          return 0;
        }

        if ( v4 > 63 || !v4 )
        {
          return 0;
        }

        v7 = 0;
      }
    }
    else
    {
      v7 = v4 + 1;
    }

    ++v2;
    v4 = v7;
    v3 = v6;
  }

  return v3 != 45 && v4 <= 63 && v5;
}
