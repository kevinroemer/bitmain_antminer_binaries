// unicode.is16
bool __gostk unicode_is16(_slice_unicode_Range16 ranges, uint16 r)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  unsigned int v5; // r2
  signed __int32 i; // r0
  signed __int32 v7; // r5
  unsigned int v8; // r7
  uint16 Lo; // r8
  unicode_Range16 *v10; // r6
  __int16 v12; // r1
  unicode_Range16 *v13; // r4
  __int16 v15; // r1

  v3 = *(_DWORD *)(v2 + 8);
  len = ranges.len;
  if ( ranges.len > 18 )
  {
    v5 = r;
    if ( r > 255u )
    {
      v7 = 0;
      while ( 1 )
      {
        if ( len <= v7 )
        {
          return 0;
        }

        v8 = (unsigned int)(v7 + len) >> 1;
        if ( ranges.len <= v8 )
        {
          runtime_panicIndex();
        }

        Lo = ranges.array[v8].Lo;
        v10 = &ranges.array[v8];
        if ( Lo > (unsigned int)r )
        {
          goto LABEL_xDF0;
        }

        if ( v10->Hi >= (unsigned int)r )
        {
          if ( v10->Stride == 1 )
          {
            return 1;
          }

          v10->Stride;
          if ( !v10->Stride )
          {
            runtime_panicdivide();
          }

          runtime_udiv();
          return v12 == 0;
        }

        if ( Lo > (unsigned int)r )
        {
LABEL_xDF0:
          len = (unsigned int)(v7 + len) >> 1;
        }
        else
        {
          v7 = v8 + 1;
        }
      }
    }
  }
  else
  {
    v5 = r;
  }

  for ( i = 0; ; ++i )
  {
    if ( ranges.len <= i )
    {
      return 0;
    }

    v13 = &ranges.array[i];
    if ( v13->Lo > v5 )
    {
      return 0;
    }

    if ( v13->Hi >= v5 )
    {
      break;
    }
  }

  if ( v13->Stride == 1 )
  {
    return 1;
  }

  v13->Stride;
  if ( !v13->Stride )
  {
    runtime_panicdivide();
  }

  runtime_udiv();
  return v15 == 0;
}
