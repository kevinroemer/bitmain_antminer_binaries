// strconv.CanBackquote
bool __gostk strconv_CanBackquote(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  uint8 *str; // r1
  retval_9CD6C v5; // [sp+Ch] [bp-10h]
  unsigned int s_len_0; // [sp+14h] [bp-8h]
  uint8 *s_str_0; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  len = s.len;
  str = s.str;
  while ( len )
  {
    s_str_0 = str;
    s_len_0 = len;
    v5 = unicode_utf8_DecodeRuneInString((string)__PAIR64__(len, (unsigned int)str));
    if ( s_len_0 < v5.size )
    {
      runtime_panicSliceB();
    }

    if ( v5.size <= 1 )
    {
      if ( v5.r == 65533 )
      {
        return 0;
      }

      if ( v5.r >= 32 )
      {
        if ( v5.r == 96 || v5.r == 127 )
        {
          return 0;
        }
      }

      else if ( v5.r != 9 )
      {
        return 0;
      }
    }

    else if ( v5.r == 65279 )
    {
      return 0;
    }

    len = s_len_0 - v5.size;
    str = &s_str_0[v5.size & ((int)(v5.size - s_len_0) >> 31)];
  }

  return 1;
}
