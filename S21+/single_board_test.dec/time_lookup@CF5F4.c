// time.lookup
retval_CF5F4 __gostk time_lookup(_slice_string tab, string val)
{
  int v2; // r10
  int v3; // r1
  signed __int32 i; // r0
  __int32 len; // r1
  __int32 j; // r7
  uint8 v7; // r8
  uint8 v8; // r9
  unsigned __int8 v9; // r8
  retval_CF5F4 result; // [sp+24h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  for ( i = 0; ; ++i )
  {
    if ( tab.len <= i )
    {
      result._r0 = -1;
      result._r1 = val;
      result._r2 = time_errBad;
      return result;
    }

    len = tab.array[i].len;
    if ( val.len >= len )
    {
      break;
    }

LABEL_x61C:
    ;
  }

  for ( j = 0; j < len; ++j )
  {
    v7 = val.str[j];
    if ( j >= (unsigned int)len )
    {
      runtime_panicIndex();
    }

    v8 = tab.array[i].str[j];
    if ( v7 != v8 )
    {
      v9 = v7 | 0x20;
      if ( (v8 | 0x20) != v9 || (unsigned __int8)(v9 - 97) > 25u )
      {
        goto LABEL_x61C;
      }
    }
  }

  result._r0 = i;
  result._r1.str = &val.str[len & ((len - val.len) >> 31)];
  result._r1.len = val.len - len;
  result._r2.tab = nullptr;
  result._r2.data = nullptr;
  return result;
}
