// strings.trimLeftUnicode
string __gostk strings_trimLeftUnicode(string s, string cutset)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r0
  uint8 *str; // r1
  retval_9CD6C v6; // r2
  unsigned int n; // [sp+14h] [bp-Ch]
  unsigned __int32 s_len_0; // [sp+18h] [bp-8h]
  uint8 *s_str_0; // [sp+1Ch] [bp-4h]
  string result; // [sp+34h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  len = s.len;
  str = s.str;
  while ( len )
  {
    s_str_0 = str;
    s_len_0 = len;
    v6.r = *str;
    if ( v6.r >= 128u )
    {
      v6 = unicode_utf8_DecodeRuneInString((string)__PAIR64__(len, (unsigned int)str));
    }
    else
    {
      v6.size = 1;
    }

    n = v6.size;
    if ( strings_IndexRune(cutset, v6.r) < 0 )
    {
      len = s_len_0;
      str = s_str_0;
      break;
    }

    if ( n > s_len_0 )
    {
      runtime_panicSliceB();
    }

    str = &s_str_0[n & ((int)(n - s_len_0) >> 31)];
    len = s_len_0 - n;
  }

  result.str = str;
  result.len = len;
  return result;
}
