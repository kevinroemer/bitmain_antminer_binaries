// runtime.atoi64
retval_6B570 __gostk runtime_atoi64(string s)
{
  __int32 len; // r0
  uint8 *str; // r1
  int v3; // r2
  __int32 v4; // r3
  unsigned int v5; // r4
  unsigned int v6; // r5
  uint8 v7; // r6
  unsigned int v8; // r8
  unsigned int v9; // r4
  unsigned __int64 v10; // kr10_8
  bool v11; // cf
  retval_6B570 result; // [sp+Ch] [bp+Ch]

  len = s.len;
  if ( !s.len )
  {
    result._r0 = 0;
    result._r1 = 0;
    return result;
  }

  str = s.str;
  v3 = *s.str;
  if ( v3 == 45 )
  {
    str = &s.str[((1 - s.len) >> 31) & 1];
    len = s.len - 1;
  }

  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( len > v4 )
  {
    v7 = str[v4];
    if ( (unsigned __int8)(v7 - 48) > 9u )
    {
      result._r0 = 0;
      result._r1 = 0;
      return result;
    }

    if ( v6 > 2576980377 && v5 == 429496729 || v5 > 429496729 )
    {
      result._r0 = 0;
      result._r1 = 0;
      return result;
    }

    v8 = 10 * v6;
    v9 = (10 * __PAIR64__(v5, v6)) >> 32;
    v10 = __PAIR64__(v9, v7) + 10 * v6 - 48;
    v6 = v10;
    if ( v8 > (unsigned int)v10 && v9 == HIDWORD(v10) || v9 > HIDWORD(v10) )
    {
      result._r0 = 0;
      result._r1 = 0;
      return result;
    }

    ++v4;
    v5 = HIDWORD(v10);
  }

  if ( v3 == 45 )
  {
    if ( v6 != 0 && v5 == -2147483648 || v5 > 2147483648 )
    {
      result._r0 = 0;
      result._r1 = 0;
      return result;
    }

    v11 = v6 == 0;
    v6 = -v6;
    v5 = -(v5 + !v11);
    goto LABEL_x758;
  }

  if ( v5 <= 2147483647 )
  {
LABEL_x758:
    result._r0 = __PAIR64__(v5, v6);
    result._r1 = 1;
    return result;
  }

  result._r0 = 0;
  result._r1 = 0;
  return result;
}
