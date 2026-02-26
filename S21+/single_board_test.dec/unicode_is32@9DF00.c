// unicode.is32
bool __gostk unicode_is32(_slice_unicode_Range32 ranges, uint32 r)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  signed __int32 i; // r0
  signed __int32 v6; // r4
  unsigned int v7; // r6
  uint32 Lo; // r7
  unicode_Range32 *v9; // r5
  uint32 Stride; // r0
  int v12; // r1
  unicode_Range32 *v13; // r4
  uint32 v14; // r0
  int v16; // r1

  v3 = *(_DWORD *)(v2 + 8);
  len = ranges.len;
  if ( ranges.len > 18 )
  {
    v6 = 0;
    while ( 1 )
    {
      if ( len <= v6 )
      {
        return 0;
      }

      v7 = (unsigned int)(v6 + len) >> 1;
      if ( ranges.len <= v7 )
      {
        runtime_panicIndex();
      }

      Lo = ranges.array[v7].Lo;
      v9 = &ranges.array[v7];
      if ( r < Lo )
      {
        goto LABEL_xDF84;
      }

      if ( r <= v9->Hi )
      {
        Stride = v9->Stride;
        if ( Stride == 1 )
        {
          return 1;
        }

        if ( !Stride )
        {
          runtime_panicdivide();
        }

        runtime_udiv();
        return v12 == 0;
      }

      if ( r < Lo )
      {
LABEL_xDF84:
        len = (unsigned int)(v6 + len) >> 1;
      }
      else
      {
        v6 = v7 + 1;
      }
    }
  }

  for ( i = 0; ; ++i )
  {
    if ( ranges.len <= i )
    {
      return 0;
    }

    v13 = &ranges.array[i];
    if ( r < v13->Lo )
    {
      return 0;
    }

    if ( r <= v13->Hi )
    {
      break;
    }
  }

  v14 = v13->Stride;
  if ( v14 == 1 )
  {
    return 1;
  }

  if ( !v14 )
  {
    runtime_panicdivide();
  }

  runtime_udiv();
  return v16 == 0;
}
