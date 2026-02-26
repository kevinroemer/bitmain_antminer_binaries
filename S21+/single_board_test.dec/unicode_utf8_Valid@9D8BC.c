// unicode/utf8.Valid
bool __gostk unicode_utf8_Valid(_slice_uint8 p)
{
  int v1; // r10
  int v2; // r1
  uint8 *array; // r2
  signed __int32 i; // r3
  signed __int32 j; // r0
  uint8 v6; // r4
  signed __int32 v7; // r7
  uint8 v8; // r4
  int v9; // r6
  unicode_utf8_acceptRange *v10; // r4
  unsigned int v11; // r8
  unsigned int v12; // r0

  v2 = *(_DWORD *)(v1 + 8);
  array = p.array;
  for ( i = p.len;
        i >= 8
     && ((*array
        | (array[1] << 8)
        | (array[2] << 16)
        | (array[3] << 24)
        | array[4]
        | (array[5] << 8)
        | (array[6] << 16)
        | (array[7] << 24))
       & 0x80808080) == 0;
        i -= 8 )
  {
    array += ((8 - i) >> 31) & 8;
  }

  for ( j = 0; j < i; j = v7 )
  {
    if ( j >= (unsigned int)i )
    {
      runtime_panicIndex();
    }

    v6 = array[j];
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

      v11 = array[j + 1];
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

        if ( (unsigned __int8)(array[j + 2] + -128) > 63u )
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

          if ( (unsigned __int8)(array[v12] + -128) > 63u )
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
