// unicode/utf8.DecodeLastRuneInString
retval_9D084 __gostk unicode_utf8_DecodeLastRuneInString(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 v3; // r2
  __int32 i; // r4
  string sa; // [sp+4h] [bp-14h]
  retval_9D084 v6; // [sp+Ch] [bp-Ch]
  retval_9D084 result; // [sp+24h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( s.len )
  {
    if ( s.str[s.len - 1] < 128u )
    {
      result.r = s.str[s.len - 1];
      result.size = 1;
    }
    else
    {
      v3 = s.len - 4;
      if ( s.len - 4 < 0 )
      {
        v3 = 0;
      }

      for ( i = s.len - 2; v3 <= i; --i )
      {
        if ( s.len <= (unsigned int)i )
        {
          runtime_panicIndex();
        }

        if ( (s.str[i] & 0xC0) != 128 )
        {
          break;
        }
      }

      if ( i < 0 )
      {
        i = 0;
      }

      if ( s.len < (unsigned int)i )
      {
        runtime_panicSliceB();
      }

      sa.str = &s.str[i & ((i - s.len) >> 31)];
      sa.len = s.len - i;
      v6 = unicode_utf8_DecodeRuneInString(sa);
      if ( s.len == v6.size + i )
      {
        return v6;
      }
      else
      {
        result.r = 65533;
        result.size = 1;
      }
    }
  }
  else
  {
    result.r = 65533;
    result.size = 0;
  }

  return result;
}
