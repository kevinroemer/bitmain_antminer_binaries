// compress/flate.(*huffmanBitWriter).dynamicSize
retval_10E458 __gostk compress_flate__ptr_huffmanBitWriter_dynamicSize(
        compress_flate_huffmanBitWriter_0 *w,
        compress_flate_huffmanEncoder *litEnc,
        compress_flate_huffmanEncoder *offEnc,
        int extraBits)
{
  int v4; // r10
  int v5; // r1
  int i; // r0
  int v7; // r3
  uint32 v8; // r4
  int tab_low; // r11
  compress_flate_huffmanEncoder *codegenEncoding; // r3
  int v11; // r1
  int v12; // r5
  int32 v13; // r6
  signed __int32 v14; // r1
  int v15; // r7
  int32 v16; // r8
  signed __int32 v17; // r1
  int v18; // r6
  int32 v19; // r8
  signed __int32 v20; // r1
  signed __int32 v21; // r1
  signed __int32 len; // r1
  uint32 v23; // r0
  retval_10E458 result; // [sp+20h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  for ( i = 19; i > 4; --i )
  {
    v7 = i - 1;
    if ( compress_flate_codegenOrder.len <= (unsigned int)(i - 1) )
    {
      runtime_panicIndex();
    }

    v8 = compress_flate_codegenOrder.array[v7];
    if ( v8 >= 19 )
    {
      v23 = compress_flate_codegenOrder.array[v7];
      runtime_panicIndexU();
    }

    tab_low = SLOBYTE(w->writer.tab);
    if ( w->codegenFreq[v8] )
    {
      break;
    }
  }

  codegenEncoding = w->codegenEncoding;
  v11 = 0;
  v12 = 0;
  while ( v11 < 19 )
  {
    v13 = w->codegenFreq[v11];
    if ( v13 )
    {
      if ( (unsigned int)v11 >= codegenEncoding->codes.len )
      {
        len = codegenEncoding->codes.len;
        runtime_panicIndex();
      }

      v12 += codegenEncoding->codes.array[v11].len * v13;
    }

    ++v11;
  }

  v14 = 0;
  v15 = 0;
  while ( v14 < w->literalFreq.len )
  {
    v16 = w->literalFreq.array[v14];
    if ( v16 )
    {
      if ( (unsigned int)v14 >= litEnc->codes.len )
      {
        v21 = litEnc->codes.len;
        runtime_panicIndex();
      }

      v15 += litEnc->codes.array[v14].len * v16;
    }

    ++v14;
  }

  v17 = 0;
  v18 = 0;
  while ( v17 < w->offsetFreq.len )
  {
    v19 = w->offsetFreq.array[v17];
    if ( v19 )
    {
      if ( (unsigned int)v17 >= offEnc->codes.len )
      {
        v20 = offEnc->codes.len;
        runtime_panicIndex();
      }

      v18 += offEnc->codes.array[v17].len * v19;
    }

    ++v17;
  }

  result.size = extraBits
              + 7 * w->codegenFreq[18]
              + 3 * i
              + v12
              + 2 * w->codegenFreq[16]
              + 3 * w->codegenFreq[17]
              + v15
              + v18
              + 17;
  result.numCodegens = i;
  return result;
}
