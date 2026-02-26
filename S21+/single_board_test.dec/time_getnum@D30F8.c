// time.getnum
retval_D30F8 __gostk time_getnum(string s, bool fixed)
{
  uint8 *str; // r1
  unsigned __int8 v3; // r2
  unsigned __int8 v4; // r3
  retval_D30F8 result; // [sp+10h] [bp+10h]

  if ( s.len <= 0 )
  {
    str = s.str;

LABEL_x1F8:
    result._r0 = 0;
    result._r1.str = str;
    result._r1.len = s.len;
    result._r2 = time_errBad;
    return result;
  }

  str = s.str;
  v3 = *s.str - 48;
  if ( v3 > 9u )
  {
    goto LABEL_x1F8;
  }

  if ( s.len > 1 && (v4 = s.str[1] - 48, v4 <= 9u) )
  {
    result._r0 = v4 + 10 * v3;
    result._r1.str = &s.str[((2 - s.len) >> 31) & 2];
    result._r1.len = s.len - 2;
    result._r2.tab = nullptr;
    result._r2.data = nullptr;
  }

  else if ( fixed )
  {
    result._r0 = 0;
    result._r1 = s;
    result._r2 = time_errBad;
  }
  else
  {
    result._r0 = v3;
    result._r1.str = &s.str[((1 - s.len) >> 31) & 1];
    result._r1.len = s.len - 1;
    result._r2.tab = nullptr;
    result._r2.data = nullptr;
  }

  return result;
}
