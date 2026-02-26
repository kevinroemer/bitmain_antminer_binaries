// compress/flate.(*huffmanBitWriter).generateCodegen
void __gostk compress_flate__ptr_huffmanBitWriter_generateCodegen(
        compress_flate_huffmanBitWriter_0 *w,
        int numLiterals,
        int numOffsets,
        compress_flate_huffmanEncoder *litEnc,
        compress_flate_huffmanEncoder *offEnc)
{
  int v5; // r10
  int v6; // r1
  int tab_low; // r11
  unsigned __int32 cap; // r2
  unsigned __int32 len; // r1
  uint8 *array; // r4
  signed __int32 i; // r6
  unsigned int v12; // r6
  uint8 *v13; // r2
  signed __int32 j; // r7
  uint8 v15; // r3
  unsigned int v16; // r5
  int v17; // r6
  unsigned __int32 v18; // r7
  uint8 v19; // r9
  int k; // r6
  int v21; // r8
  int v22; // r8
  signed __int32 v23; // r1
  signed __int32 v24; // r1

  v6 = *(_DWORD *)(v5 + 8);
  tab_low = SLOBYTE(w->writer.tab);
  runtime_memclrNoHeapPointers();
  cap = w->codegen.cap;
  len = w->codegen.len;
  if ( numLiterals > cap )
  {
    runtime_panicSliceAcap();
  }

  array = w->codegen.array;
  for ( i = 0; numLiterals > i; ++i )
  {
    if ( (unsigned int)i >= litEnc->codes.len )
    {
      v24 = litEnc->codes.len;
      runtime_panicIndex();
    }

    array[i] = litEnc->codes.array[i].len;
  }

  v12 = numOffsets + numLiterals;
  if ( cap < numOffsets + numLiterals )
  {
    runtime_panicSliceAcap();
  }

  if ( numLiterals > v12 )
  {
    runtime_panicSliceB();
  }

  v13 = &array[numLiterals & ((int)(numLiterals - cap) >> 31)];
  for ( j = 0; numOffsets > j; ++j )
  {
    if ( (unsigned int)j >= offEnc->codes.len )
    {
      v23 = offEnc->codes.len;
      runtime_panicIndex();
    }

    v13[j] = offEnc->codes.array[j].len;
  }

  if ( len <= v12 )
  {
    runtime_panicIndex();
  }

  array[v12] = -1;
  v15 = *array;
  v16 = 1;
  v17 = 1;
  v18 = 0;
  while ( v15 != 255 )
  {
    if ( v16 >= len )
    {
      runtime_panicIndex();
    }

    v19 = array[v16];
    if ( v19 == v15 )
    {
      ++v17;
    }
    else
    {
      if ( v15 )
      {
        if ( v18 >= len )
        {
          runtime_panicIndex();
        }

        array[v18] = v15;
        if ( v15 >= 19u )
        {
          runtime_panicIndex();
        }

        ++w->codegenFreq[v15];
        ++v18;
        --v17;
        while ( v17 >= 3 )
        {
          v22 = v17;
          if ( v17 >= 6 )
          {
            v17 = 6;
          }

          if ( v18 >= len )
          {
            runtime_panicIndex();
          }

          array[v18] = 16;
          if ( len <= v18 + 1 )
          {
            runtime_panicIndex();
          }

          array[v18 + 1] = v17 - 3;
          ++w->codegenFreq[16];
          v18 += 2;
          v17 = v22 - v17;
        }
      }
      else
      {
        while ( v17 >= 11 )
        {
          v21 = v17;
          if ( v17 >= 138 )
          {
            v17 = 138;
          }

          if ( v18 >= len )
          {
            runtime_panicIndex();
          }

          array[v18] = 18;
          if ( len <= v18 + 1 )
          {
            runtime_panicIndex();
          }

          array[v18 + 1] = v17 - 11;
          ++w->codegenFreq[18];
          v18 += 2;
          v17 = v21 - v17;
        }

        if ( v17 >= 3 )
        {
          if ( v18 >= len )
          {
            runtime_panicIndex();
          }

          array[v18] = 17;
          if ( len <= v18 + 1 )
          {
            runtime_panicIndex();
          }

          array[v18 + 1] = v17 - 3;
          ++w->codegenFreq[17];
          v18 += 2;
          v17 = 0;
        }
      }

      for ( k = v17 - 1; k >= 0; --k )
      {
        if ( v18 >= len )
        {
          runtime_panicIndex();
        }

        array[v18] = v15;
        if ( v15 >= 19u )
        {
          runtime_panicIndex();
        }

        ++w->codegenFreq[v15];
        ++v18;
      }

      v15 = v19;
      v17 = 1;
    }

    ++v16;
  }

  if ( v18 >= len )
  {
    runtime_panicIndex();
  }

  array[v18] = -1;
}
