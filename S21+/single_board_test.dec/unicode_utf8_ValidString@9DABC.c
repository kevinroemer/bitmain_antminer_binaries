// unicode/utf8.ValidString
bool __gostk unicode_utf8_ValidString(string s)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r2
  __int32 i; // r3
  __int32 j; // r0
  uint8 v6; // r4
  __int32 v7; // r7
  uint8 v8; // r4
  int v9; // r6
  unicode_utf8_acceptRange *v10; // r4
  unsigned int v11; // r8
  unsigned int v12; // r0

  v2 = *(_DWORD *)(v1 + 8);
  str = s.str;
  for ( i = s.len;
        i >= 8
     && ((*str
        | (str[1] << 8)
        | (str[2] << 16)
        | (str[3] << 24)
        | str[4]
        | (str[5] << 8)
        | (str[6] << 16)
        | (str[7] << 24))
       & 0x80808080) == 0;
        i -= 8 )
  {
    str += ((8 - i) >> 31) & 8;
  }

  for ( j = 0; j < i; j = v7 )
  {
    if ( j >= (unsigned int)i )
    {
      runtime_panicIndex();
    }

    v6 = str[j];
    if ( v6 >= 128u )
    {
      v8 = unicode_utf8_first[v6];
      if ( v8 == 241 )
      {
        return 0;
      }

      v9 = v8 & 7;
      v7 = v9 + j;
      if ( i < v9 + j )
      {
        return 0;
      }

      v10 = &unicode_utf8_acceptRanges[v8 >> 4];
      if ( i <= (unsigned int)(j + 1) )
      {
        runtime_panicIndex();
      }

      v11 = str[j + 1];
      if ( v10->lo > v11 || v10->hi < v11 )
      {
        return 0;
      }

      if ( v9 != 2 )
      {
        if ( i <= (unsigned int)(j + 2) )
        {
          runtime_panicIndex();
        }

        if ( (unsigned __int8)(str[j + 2] + -128) > 63u )
        {
          return 0;
        }

        if ( v9 != 3 )
        {
          v12 = j + 3;
          if ( i <= v12 )
          {
            runtime_panicIndex();
          }

          if ( (unsigned __int8)(str[v12] + -128) > 63u )
          {
            return 0;
          }
        }
      }
    }
    else
    {
      v7 = j + 1;
    }
  }

  return 1;
}
