// strconv.underscoreOK
bool __gostk strconv_underscoreOK(string s)
{
  __int32 len; // r0
  uint8 *str; // r1
  int v3; // r2
  int v4; // r2
  _BOOL4 v5; // r2
  int v6; // r3
  int v7; // r4
  uint8 v8; // r5
  int v9; // r6
  unsigned int v10; // r5

  len = s.len;
  if ( s.len )
  {
    str = s.str;
    v3 = *s.str;
    if ( v3 == 45 || v3 == 43 )
    {
      str = &s.str[((1 - s.len) >> 31) & 1];
      len = s.len - 1;
    }
  }
  else
  {
    str = s.str;
  }

  if ( len < 2 )
  {
    v6 = 0;
    v5 = 0;
    v7 = 94;
  }

  else if ( *str == 48 )
  {
    v4 = str[1] | 0x20;
    if ( v4 == 98 || v4 == 111 || v4 == 120 )
    {
      v5 = v4 == 120;
      v6 = 2;
      v7 = 48;
    }
    else
    {
      v6 = 0;
      v5 = 0;
      v7 = 94;
    }
  }
  else
  {
    v6 = 0;
    v5 = 0;
    v7 = 94;
  }

  while ( v6 < len )
  {
    v8 = str[v6];
    v9 = v8;
    if ( v8 >= 48u && v8 <= 57u || v5 && (v10 = v8 | 0x20, v10 >= 97) && v10 <= 102 )
    {
      v7 = 48;
    }

    else if ( v9 == 95 )
    {
      if ( v7 != 48 )
      {
        return 0;
      }

      v7 = 95;
    }
    else
    {
      if ( v7 == 95 )
      {
        return 0;
      }

      v7 = 33;
    }

    ++v6;
  }

  return v7 != 95;
}
