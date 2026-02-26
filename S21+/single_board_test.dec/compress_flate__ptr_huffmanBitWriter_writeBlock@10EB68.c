// compress/flate.(*huffmanBitWriter).writeBlock
void __gostk compress_flate__ptr_huffmanBitWriter_writeBlock(
        compress_flate_huffmanBitWriter_0 *w,
        _slice_compress_flate_token tokens,
        bool eof,
        _slice_uint8 input)
{
  int v4; // r10
  int v5; // r1
  compress_flate_huffmanBitWriter_0 *v6; // r0
  int len; // r1
  signed __int32 cap; // r2
  compress_flate_token *array; // r3
  signed __int32 v10; // r3
  int v11; // r1
  signed __int32 v12; // r7
  int v13; // r8
  int v14; // r6
  signed __int32 j; // lr
  int32 v16; // r0
  int32 v17; // r0
  int32 v18; // r0
  int32 v19; // r0
  int size; // r0
  compress_flate_huffmanBitWriter_0 *v21; // r2
  compress_flate_huffmanEncoder *v22; // r7
  compress_flate_huffmanEncoder *v23; // r9
  bool v24; // zf
  int32 v25; // r0
  signed __int32 v26; // r6
  signed __int32 v27; // r1
  signed __int32 v28; // r1
  signed __int32 v29; // lr
  int32 v30; // r9
  unsigned __int32 i; // r7
  int v32; // r12
  int32 v33; // r9
  signed __int32 v34; // r1
  signed __int32 v35; // r1
  _slice_compress_flate_token newLen; // [sp+8h] [bp-60h]
  _slice_int32 newLena; // [sp+8h] [bp-60h]
  _slice_compress_flate_token newLenb; // [sp+8h] [bp-60h]
  retval_10F324 et; // [sp+14h] [bp-54h]
  retval_10E458 eta; // [sp+14h] [bp-54h]
  runtime_slice v41; // [sp+18h] [bp-50h]
  bool storable; // [sp+2Fh] [bp-39h]
  int storedSize; // [sp+30h] [bp-38h]
  int32 v44; // [sp+34h] [bp-34h]
  int32 v45; // [sp+38h] [bp-30h]
  int numOffsets; // [sp+3Ch] [bp-2Ch]
  int numLiterals; // [sp+40h] [bp-28h]
  signed __int32 v48; // [sp+44h] [bp-24h]
  signed __int32 tokens_cap_0; // [sp+54h] [bp-14h]
  signed __int32 tokens_len_0; // [sp+58h] [bp-10h]
  compress_flate_huffmanEncoder *offsetEncoding; // [sp+5Ch] [bp-Ch]
  compress_flate_huffmanEncoder *literalEncoding; // [sp+60h] [bp-8h]
  compress_flate_token *tokens_array_0; // [sp+64h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = w;
  if ( !w->err.tab )
  {
    len = tokens.len + 1;
    cap = tokens.cap;
    if ( tokens.cap < (unsigned int)(tokens.len + 1) )
    {
      v41 = runtime_growslice(
              tokens.array,
              tokens.len + 1,
              tokens.cap,
              1,
              (internal_abi_Type *)&RTYPE_compress_flate_token);
      len = v41.len;
      cap = v41.cap;
      array = (compress_flate_token *)v41.array;
      v6 = w;
    }
    else
    {
      array = tokens.array;
    }

    tokens_array_0 = array;
    tokens_len_0 = len;
    tokens_cap_0 = cap;
    array[len - 1] = 256;
    newLen.array = array;
    *(_QWORD *)&newLen.len = __PAIR64__(cap, len);
    et = compress_flate__ptr_huffmanBitWriter_indexTokens(v6, newLen);
    if ( input.array )
    {
      if ( input.len > 65535 )
      {
        v11 = 0;
        v10 = 0;
      }
      else
      {
        v10 = 8 * (input.len + 5);
        v11 = 1;
      }
    }
    else
    {
      v11 = 0;
      v10 = 0;
    }

    if ( v11 )
    {
      v12 = 265;
      v13 = 0;
      while ( v12 < et.numLiterals )
      {
        if ( (unsigned int)v12 >= w->literalFreq.len )
        {
          v35 = w->literalFreq.len;
          runtime_panicIndex();
        }

        v29 = v12 - 257;
        v30 = w->literalFreq.array[v12];
        if ( compress_flate_lengthExtraBits.len <= (unsigned int)(v12 - 257) )
        {
          runtime_panicIndex();
        }

        ++v12;
        v13 += v30 * compress_flate_lengthExtraBits.array[v29];
      }

      for ( i = 4; (int)i < et.numOffsets; ++i )
      {
        if ( i >= w->offsetFreq.len )
        {
          v34 = w->offsetFreq.len;
          runtime_panicIndex();
        }

        v33 = w->offsetFreq.array[i];
        if ( i >= compress_flate_offsetExtraBits.len )
        {
          runtime_panicIndex();
        }

        v32 = compress_flate_offsetExtraBits.array[i];
        v13 += v33 * v32;
      }

      v14 = v13;
    }
    else
    {
      v14 = 0;
    }

    storedSize = v10;
    v45 = 0;
    for ( j = 0; j < w->literalFreq.len; ++j )
    {
      v16 = w->literalFreq.array[j];
      if ( v16 )
      {
        if ( (unsigned int)j >= compress_flate_fixedLiteralEncoding->codes.len )
        {
          v28 = compress_flate_fixedLiteralEncoding->codes.len;
          runtime_panicIndex();
        }

        v17 = v45 + v16 * compress_flate_fixedLiteralEncoding->codes.array[j].len;
      }
      else
      {
        v17 = v45;
      }

      v45 = v17;
    }

    literalEncoding = compress_flate_fixedLiteralEncoding;
    v48 = 0;
    v44 = 0;
    while ( v48 < w->offsetFreq.len )
    {
      v18 = w->offsetFreq.array[v48];
      if ( v18 )
      {
        if ( (unsigned int)v48 >= compress_flate_fixedOffsetEncoding->codes.len )
        {
          v27 = compress_flate_fixedOffsetEncoding->codes.len;
          runtime_panicIndex();
        }

        v19 = v44 + v18 * compress_flate_fixedOffsetEncoding->codes.array[v48].len;
      }
      else
      {
        v19 = v44;
      }

      ++v48;
      v44 = v19;
    }

    numLiterals = et.numLiterals;
    numOffsets = et.numOffsets;
    storable = v11;
    offsetEncoding = compress_flate_fixedOffsetEncoding;
    compress_flate__ptr_huffmanBitWriter_generateCodegen(
      w,
      et.numLiterals,
      et.numOffsets,
      w->literalEncoding,
      w->offsetEncoding);
    newLena.array = w->codegenFreq;
    *(_QWORD *)&newLena.len = 81604378643LL;
    compress_flate__ptr_huffmanEncoder_generate(w->codegenEncoding, newLena, 7);
    eta = compress_flate__ptr_huffmanBitWriter_dynamicSize(w, w->literalEncoding, w->offsetEncoding, v14);
    size = eta.size;
    if ( eta.size >= v14 + v45 + v44 + 3 )
    {
      v24 = !storable;
      v21 = w;
      size = v14 + v45 + v44 + 3;
      v22 = literalEncoding;
      v23 = offsetEncoding;
    }
    else
    {
      v21 = w;
      v22 = w->literalEncoding;
      v23 = w->offsetEncoding;
      v24 = !storable;
    }

    if ( v24 || size <= storedSize )
    {
      if ( v22 == compress_flate_fixedLiteralEncoding )
      {
        if ( !v21->err.tab )
        {
          if ( eof )
          {
            v25 = 3;
          }
          else
          {
            v25 = 2;
          }

          compress_flate__ptr_huffmanBitWriter_writeBits(v21, v25, 3u);
          v21 = w;
        }
      }
      else
      {
        compress_flate__ptr_huffmanBitWriter_writeDynamicHeader(v21, numLiterals, numOffsets, eta.numCodegens, eof);
        v21 = w;
      }

      v26 = v23->codes.cap;
      newLenb.array = tokens_array_0;
      *(_QWORD *)&newLenb.len = __PAIR64__(tokens_cap_0, tokens_len_0);
      compress_flate__ptr_huffmanBitWriter_writeTokens(v21, newLenb, v22->codes, v23->codes);
    }
    else
    {
      compress_flate__ptr_huffmanBitWriter_writeStoredHeader(v21, input.len, eof);
      compress_flate__ptr_huffmanBitWriter_writeBytes(w, input);
    }
  }
}
