// time.skip
retval_D3230 __gostk time_skip(string value, string prefix)
{
  uint8 *str; // r0
  __int32 len; // r1
  uint8 *v4; // r2
  __int32 v5; // r3
  int v6; // r4
  retval_D3230 result; // [sp+14h] [bp+14h]

  str = value.str;
  len = value.len;
  v4 = prefix.str;
  v5 = prefix.len;
  while ( v5 )
  {
    v6 = *v4;
    if ( v6 == 32 )
    {
      if ( len && *str != 32 )
      {
        result._r0.str = str;
        result._r0.len = len;
        result._r1 = time_errBad;
        return result;
      }

      while ( v5 && *v4 == 32 )
      {
        v4 += ((1 - v5--) >> 31) & 1;
      }

      while ( len && *str == 32 )
      {
        str += ((1 - len--) >> 31) & 1;
      }
    }
    else
    {
      if ( !len || *str != v6 )
      {
        result._r0.str = str;
        result._r0.len = len;
        result._r1 = time_errBad;
        return result;
      }

      v4 += ((1 - v5--) >> 31) & 1;
      str += ((1 - len--) >> 31) & 1;
    }
  }

  result._r0.str = str;
  result._r0.len = len;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
