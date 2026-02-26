// strings.EqualFold
bool __gostk strings_EqualFold(string s, string t)
{
  int v2; // r10
  int v3; // r1
  __int32 i; // r4
  uint8 v5; // r5
  uint8 v6; // r6
  int v7; // r3
  __int32 v8; // r2
  uint8 *v9; // r1
  uint8 *v10; // r0
  int pos; // r4
  int r; // r5
  retval_7D5F8 v13; // kr00_8
  int32 v14; // r6
  int32 v15; // r7
  int32 v16; // r0
  int32 v17; // r1
  int32 j; // r2
  retval_9CD6C k; // [sp+Ch] [bp-34h]
  __int32 t_len_1; // [sp+24h] [bp-1Ch]
  unsigned int t_len_0; // [sp+2Ch] [bp-14h]
  __int32 s_len_0; // [sp+30h] [bp-10h]
  uint8 *t_str_1; // [sp+34h] [bp-Ch]
  uint8 *t_str_0; // [sp+38h] [bp-8h]
  uint8 *s_str_0; // [sp+3Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  for ( i = 0; ; ++i )
  {
    if ( s.len <= i || t.len <= i )
    {
      return s.len == t.len;
    }

    v5 = s.str[i];
    v6 = t.str[i];
    if ( (unsigned __int8)(v5 | v6) >= 128u )
    {
      break;
    }

    if ( v5 != v6 )
    {
      if ( v6 >= (unsigned int)v5 )
      {
        v6 = s.str[i];
        v5 = t.str[i];
      }

      if ( (unsigned __int8)(v6 - 65) > 25u || (unsigned __int8)(v6 + 32) != v5 )
      {
        return 0;
      }
    }
  }

  v7 = s.len - i;
  s_len_0 = s.len - i;
  v8 = t.len - i;
  v9 = &s.str[i & ((i - s.len) >> 31)];
  s_str_0 = v9;
  v10 = &t.str[i & ((i - t.len) >> 31)];
  pos = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        if ( pos >= v7 )
        {
          return v8 == 0;
        }

        t_len_0 = v8;
        t_str_0 = v10;
        r = v9[pos];
        if ( (unsigned int)r >= 128 )
        {
          v13 = runtime_decoderune((string)__PAIR64__(v7, (unsigned int)v9), pos);
          pos = v13.pos;
          r = v13.r;
          v10 = t_str_0;
          v9 = s_str_0;
          v8 = t_len_0;
          v7 = s_len_0;
        }
        else
        {
          ++pos;
        }

        if ( !v8 )
        {
          return 0;
        }

        v14 = *v10;
        if ( (unsigned int)v14 >= 128 )
        {
          k = unicode_utf8_DecodeRuneInString((string)__PAIR64__(v8, (unsigned int)v10));
          if ( t_len_0 < k.size )
          {
            runtime_panicSliceB();
          }

          v8 = t_len_0 - k.size;
          v14 = k.r;
          v10 = &t_str_0[k.size & ((int)(k.size - t_len_0) >> 31)];
          v9 = s_str_0;
          v7 = s_len_0;
        }
        else
        {
          v10 += ((1 - v8--) >> 31) & 1;
        }
      }
      while ( v14 == r );

      if ( v14 >= r )
      {
        v15 = r;
        r = v14;
        v14 = v15;
      }

      if ( r >= 128 )
      {
        break;
      }

      if ( (unsigned int)(v14 - 65) > 25 || r != v14 + 32 )
      {
        return 0;
      }
    }

    t_len_1 = v8;
    t_str_1 = v10;
    v16 = unicode_SimpleFold(v14);
    v17 = v14;
    for ( j = r; v16 != v17 && v16 < j; j = r )
    {
      v16 = unicode_SimpleFold(v16);
      v17 = v14;
    }

    if ( v16 != j )
    {
      break;
    }

    v10 = t_str_1;
    v9 = s_str_0;
    v8 = t_len_1;
    v7 = s_len_0;
  }

  return 0;
}
