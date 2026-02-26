// strings.makeStringFinder
strings_stringFinder *__gostk strings_makeStringFinder(string pattern)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  strings_stringFinder *p_strings_stringFinder; // r0
  unsigned __int32 len; // r2
  uint8 *str; // r3
  signed __int32 *v7; // r4
  int i; // r1
  signed __int32 v9; // r4
  signed __int32 j; // r1
  int v11; // r1
  signed __int32 v12; // r5
  signed int k; // r4
  signed int v14; // r5
  signed __int32 m; // r7
  unsigned __int32 v16; // r8
  unsigned __int32 v17; // r4
  unsigned int v18; // r8
  unsigned int v19; // r9
  uint8 v20; // r8
  signed __int32 *v21; // [sp+10h] [bp-1Ch]
  int last; // [sp+18h] [bp-14h]
  strings_stringFinder *f; // [sp+24h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v21 = (signed __int32 *)runtime_makeslice((internal_abi_Type *)&RTYPE_int, pattern.len, pattern.len);
  p_strings_stringFinder = (strings_stringFinder *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_stringFinder);
  len = pattern.len;
  p_strings_stringFinder->pattern.len = pattern.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    str = pattern.str;
    *v1 = pattern.str;
    v7 = v21;
    v1[1] = (uint8 *)v21;
    v1[2] = (uint8 *)p_strings_stringFinder->goodSuffixSkip.array;
  }
  else
  {
    str = pattern.str;
    v7 = v21;
  }

  p_strings_stringFinder->pattern.str = str;
  p_strings_stringFinder->goodSuffixSkip.len = len;
  p_strings_stringFinder->goodSuffixSkip.cap = len;
  p_strings_stringFinder->goodSuffixSkip.array = v7;
  for ( i = 0; i < 256; ++i )
  {
    p_strings_stringFinder->badCharSkip[i] = len;
  }

  v9 = len - 1;
  for ( j = 0; j < v9; ++j )
  {
    p_strings_stringFinder->badCharSkip[str[j]] = len - j - 1;
  }

  f = p_strings_stringFinder;
  last = len - 1;
  v11 = len - 1;
  v12 = len - 1;
  while ( v9 >= 0 )
  {
    if ( len < v9 + 1 )
    {
      runtime_panicSliceB();
    }

    if ( (int)len >= (int)(len - v9 - 1) )
    {
      runtime_memequal();
      p_strings_stringFinder = f;
      v11 = last;
      len = pattern.len;
      str = pattern.str;
      if ( (_BYTE)v21 )
      {
        v12 = v9 + 1;
      }
    }

    if ( (unsigned int)v9 >= p_strings_stringFinder->goodSuffixSkip.len )
    {
      runtime_panicIndex();
    }

    p_strings_stringFinder->goodSuffixSkip.array[v9] = v12 + len - v9 - 1;
    --v9;
  }

  for ( k = 0; k < v11; k = v14 )
  {
    v14 = k + 1;
    if ( len < k + 1 )
    {
      runtime_panicSliceAlen();
    }

    if ( k == -1 )
    {
      runtime_panicSliceB();
    }

    for ( m = 0; (int)len > m; ++m )
    {
      if ( m >= k )
      {
        break;
      }

      v18 = len - m - 1;
      if ( len <= v18 )
      {
        runtime_panicIndex();
      }

      v19 = k - m - 1;
      v20 = str[v18];
      if ( k <= v19 )
      {
        runtime_panicIndex();
      }

      if ( v20 != str[((-k >> 31) & 1) + v19] )
      {
        break;
      }
    }

    if ( len <= k - m )
    {
      runtime_panicIndex();
    }

    v16 = len - m - 1;
    if ( len <= v16 )
    {
      runtime_panicIndex();
    }

    if ( str[k - m] != str[v16] )
    {
      v17 = m + len - k;
      if ( p_strings_stringFinder->goodSuffixSkip.len <= v16 )
      {
        runtime_panicIndex();
      }

      p_strings_stringFinder->goodSuffixSkip.array[v16] = v17 - 1;
    }
  }

  return p_strings_stringFinder;
}
