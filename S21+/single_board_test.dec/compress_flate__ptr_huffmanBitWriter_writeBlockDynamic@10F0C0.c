// compress/flate.(*huffmanBitWriter).writeBlockDynamic
void __gostk compress_flate__ptr_huffmanBitWriter_writeBlockDynamic(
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
  retval_10F324 v10; // kr00_8
  signed __int32 v11; // r1
  int v12; // r2
  int v13; // r3
  _slice_compress_flate_token newLen; // [sp+8h] [bp-38h]
  _slice_int32 newLena; // [sp+8h] [bp-38h]
  _slice_compress_flate_token newLenb; // [sp+8h] [bp-38h]
  retval_10E458 et; // [sp+14h] [bp-2Ch]
  runtime_slice v18; // [sp+18h] [bp-28h]
  signed __int32 tokens_cap_0; // [sp+34h] [bp-Ch]
  signed __int32 tokens_len_0; // [sp+38h] [bp-8h]
  compress_flate_token *tokens_array_0; // [sp+3Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = w;
  if ( !w->err.tab )
  {
    len = tokens.len + 1;
    cap = tokens.cap;
    if ( tokens.cap < (unsigned int)(tokens.len + 1) )
    {
      v18 = runtime_growslice(
              tokens.array,
              tokens.len + 1,
              tokens.cap,
              1,
              (internal_abi_Type *)&RTYPE_compress_flate_token);
      len = v18.len;
      cap = v18.cap;
      array = (compress_flate_token *)v18.array;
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
    v10 = compress_flate__ptr_huffmanBitWriter_indexTokens(v6, newLen);
    compress_flate__ptr_huffmanBitWriter_generateCodegen(
      w,
      v10.numLiterals,
      v10.numOffsets,
      w->literalEncoding,
      w->offsetEncoding);
    newLena.array = w->codegenFreq;
    *(_QWORD *)&newLena.len = 81604378643LL;
    compress_flate__ptr_huffmanEncoder_generate(w->codegenEncoding, newLena, 7);
    et = compress_flate__ptr_huffmanBitWriter_dynamicSize(w, w->literalEncoding, w->offsetEncoding, 0);
    if ( input.array )
    {
      v11 = input.len;
      if ( input.len > 65535 )
      {
        v13 = 0;
        v12 = 0;
      }
      else
      {
        v12 = 8 * (input.len + 5);
        v13 = 1;
      }
    }
    else
    {
      v11 = input.len;
      v13 = 0;
      v12 = 0;
    }

    if ( v13 && v12 < et.size + (et.size >> 4) )
    {
      compress_flate__ptr_huffmanBitWriter_writeStoredHeader(w, v11, eof);
      compress_flate__ptr_huffmanBitWriter_writeBytes(w, input);
    }
    else
    {
      compress_flate__ptr_huffmanBitWriter_writeDynamicHeader(w, v10.numLiterals, v10.numOffsets, et.numCodegens, eof);
      newLenb.array = tokens_array_0;
      *(_QWORD *)&newLenb.len = __PAIR64__(tokens_cap_0, tokens_len_0);
      compress_flate__ptr_huffmanBitWriter_writeTokens(w, newLenb, w->literalEncoding->codes, w->offsetEncoding->codes);
    }
  }
}
