// compress/flate.(*huffmanBitWriter).indexTokens
retval_10F324 __gostk compress_flate__ptr_huffmanBitWriter_indexTokens(
        compress_flate_huffmanBitWriter_0 *w,
        _slice_compress_flate_token tokens)
{
  int v2; // r10
  int v3; // r1
  compress_flate_huffmanBitWriter_0 *v4; // r2
  signed __int32 i; // r0
  compress_flate_token v6; // r5
  unsigned int v7; // r6
  uint32 v8; // r6
  unsigned int v9; // r5
  uint32 v10; // r5
  unsigned int v11; // r5
  signed __int32 j; // r1
  int v13; // r3
  int32 *array; // r4
  bool v15; // zf
  signed __int32 cap; // r5
  signed __int32 len; // r1
  compress_flate_token v18; // r0
  int32 *h; // [sp+4h] [bp-1Ch]
  compress_flate_huffmanEncoder *ha; // [sp+4h] [bp-1Ch]
  int v21; // [sp+18h] [bp-8h]
  int v22; // [sp+1Ch] [bp-4h]
  retval_10F324 result; // [sp+34h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = w;
  if ( w->literalFreq.len )
  {
    h = w->literalFreq.array;
    runtime_memclrNoHeapPointers();
    v4 = w;
  }

  if ( v4->offsetFreq.len )
  {
    ha = (compress_flate_huffmanEncoder *)v4->offsetFreq.array;
    runtime_memclrNoHeapPointers();
    v4 = w;
  }

  for ( i = 0; tokens.len > i; ++i )
  {
    v6 = tokens.array[i];
    if ( v6 >= 1073741824 )
    {
      v7 = (v6 - 1073741824) >> 22;
      if ( v7 >= 256 )
      {
        runtime_panicIndexU();
      }

      v8 = compress_flate_lengthCodes[v7] + 257;
      if ( v4->literalFreq.len <= v8 )
      {
        runtime_panicIndexU();
      }

      ++v4->literalFreq.array[v8];
      v9 = v6 & 0x3FFFFF;
      if ( v9 >= 256 )
      {
        if ( v9 >> 7 >= 256 )
        {
          v11 = v9 >> 14;
          if ( v11 >= 256 )
          {
            runtime_panicIndexU();
          }

          v10 = compress_flate_offsetCodes[v11] + 28;
        }
        else
        {
          v10 = compress_flate_offsetCodes[v9 >> 7] + 14;
        }
      }
      else
      {
        v10 = compress_flate_offsetCodes[v9];
      }

      if ( v10 >= v4->offsetFreq.len )
      {
        runtime_panicIndexU();
      }

      ++v4->offsetFreq.array[v10];
    }
    else
    {
      if ( v6 >= v4->literalFreq.len )
      {
        v18 = tokens.array[i];
        runtime_panicIndexU();
      }

      ++v4->literalFreq.array[v6];
    }
  }

  for ( j = v4->literalFreq.len; ; --j )
  {
    if ( v4->literalFreq.len <= (unsigned int)(j - 1) )
    {
      len = v4->literalFreq.len;
      runtime_panicIndex();
    }

    if ( v4->literalFreq.array[j - 1] )
    {
      break;
    }
  }

  v13 = v4->offsetFreq.len;
  array = v4->offsetFreq.array;
  while ( 1 )
  {
    v15 = v13 == 0;
    if ( v13 <= 0 )
    {
      break;
    }

    if ( array[v13 - 1] )
    {
      v15 = v13 == 0;
      break;
    }

    --v13;
  }

  v22 = j;
  if ( v15 )
  {
    if ( !v4->offsetFreq.len )
    {
      runtime_panicIndex();
    }

    *array = 1;
    v13 = 1;
  }

  v21 = v13;
  cap = v4->literalFreq.cap;
  compress_flate__ptr_huffmanEncoder_generate(v4->literalEncoding, v4->literalFreq, 15);
  compress_flate__ptr_huffmanEncoder_generate(w->offsetEncoding, w->offsetFreq, 15);
  result.numLiterals = v22;
  result.numOffsets = v21;
  return result;
}
