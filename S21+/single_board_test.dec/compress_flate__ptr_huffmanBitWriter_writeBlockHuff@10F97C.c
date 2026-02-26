// compress/flate.(*huffmanBitWriter).writeBlockHuff
void __gostk compress_flate__ptr_huffmanBitWriter_writeBlockHuff(
        compress_flate_huffmanBitWriter_0 *w,
        bool eof,
        _slice_uint8 input)
{
  int v3; // r10
  int v4; // r1
  compress_flate_huffmanBitWriter_0 *v5; // r3
  int32 *array; // r2
  signed __int32 i; // r0
  signed __int32 len; // r1
  int v9; // r2
  int v10; // r3
  compress_flate_huffmanBitWriter_0 *v11; // r0
  compress_flate_huffmanEncoder *literalEncoding; // r1
  compress_flate_hcode *v13; // r3
  unsigned int nbytes; // r4
  uint8 *v15; // r5
  signed __int32 v16; // r6
  signed __int32 v17; // r1
  compress_flate_hcode *v18; // r7
  unsigned int code; // r8
  int v20; // r7
  int bits; // r9
  unsigned int nbits; // lr
  int v23; // r2
  unsigned int v24; // r5
  int v25; // r8
  unsigned int v26; // r3
  unsigned int v27; // r5
  unsigned int v28; // r6
  int v29; // r6
  int v30; // r4
  uint8 *v31; // r4
  _DWORD *v32; // r8
  void *v33; // r1
  compress_flate_huffmanBitWriter_0 *v34; // r2
  int32 *h; // [sp+4h] [bp-24h]
  _slice_int32 freq; // [sp+8h] [bp-20h]
  retval_10E458 maxBits; // [sp+14h] [bp-14h]
  void *v38; // [sp+1Ch] [bp-Ch]
  signed __int32 v39; // [sp+20h] [bp-8h]
  compress_flate_hcode *v40; // [sp+24h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = w;
  if ( !w->err.tab )
  {
    if ( w->literalFreq.len )
    {
      h = w->literalFreq.array;
      runtime_memclrNoHeapPointers();
      v5 = w;
    }

    if ( v5->literalFreq.cap < 256u )
    {
      runtime_panicSliceAcap();
    }

    array = v5->literalFreq.array;
    for ( i = 0; input.len > i; ++i )
    {
      ++array[input.array[i]];
    }

    if ( v5->literalFreq.len <= 256u )
    {
      runtime_panicIndex();
    }

    v5->literalFreq.array[256] = 1;
    if ( !v5->offsetFreq.len )
    {
      runtime_panicIndex();
    }

    *v5->offsetFreq.array = 1;
    compress_flate__ptr_huffmanEncoder_generate(v5->literalEncoding, v5->literalFreq, 15);
    compress_flate__ptr_huffmanBitWriter_generateCodegen(w, 257, 1, w->literalEncoding, compress_flate_huffOffset);
    freq.array = w->codegenFreq;
    *(_QWORD *)&freq.len = 81604378643LL;
    compress_flate__ptr_huffmanEncoder_generate(w->codegenEncoding, freq, 7);
    maxBits = compress_flate__ptr_huffmanBitWriter_dynamicSize(w, w->literalEncoding, compress_flate_huffOffset, 0);
    if ( input.array )
    {
      len = input.len;
      if ( input.len > 65535 )
      {
        v10 = 0;
        v9 = 0;
      }
      else
      {
        v9 = 8 * (input.len + 5);
        v10 = 1;
      }
    }
    else
    {
      len = input.len;
      v10 = 0;
      v9 = 0;
    }

    if ( v10 && v9 < maxBits.size + (maxBits.size >> 4) )
    {
      compress_flate__ptr_huffmanBitWriter_writeStoredHeader(w, len, eof);
      compress_flate__ptr_huffmanBitWriter_writeBytes(w, input);
    }
    else
    {
      compress_flate__ptr_huffmanBitWriter_writeDynamicHeader(w, 257, 1, maxBits.numCodegens, eof);
      v11 = w;
      literalEncoding = w->literalEncoding;
      if ( literalEncoding->codes.cap < 257u )
      {
        runtime_panicSliceAcap();
      }

      v13 = literalEncoding->codes.array;
      v40 = literalEncoding->codes.array;
      nbytes = w->nbytes;
      v15 = input.array;
      v16 = input.len;
      v17 = 0;
      while ( v16 > v17 )
      {
        v18 = &v13[v15[v17]];
        code = v18->code;
        v20 = v18->len;
        bits = v11->bits;
        nbits = v11->nbits;
        v23 = code << nbits;
        v24 = code >> (32 - nbits);
        v25 = code << (nbits - 32);
        if ( 32 - nbits >= 256 )
        {
          v24 = 0;
        }

        if ( nbits - 32 >= 256 )
        {
          v25 = 0;
        }

        v26 = HIDWORD(v11->bits) | v24 | v25;
        if ( nbits >= 256 )
        {
          v23 = 0;
        }

        v27 = bits | v23;
        LODWORD(v11->bits) = bits | v23;
        HIDWORD(v11->bits) = v26;
        v28 = v20 + v11->nbits;
        v11->nbits = v28;
        if ( v28 >= 48 )
        {
          LODWORD(v11->bits) = HIWORD(v26);
          HIDWORD(v11->bits) = 0;
          v11->nbits = v28 - 48;
          v29 = nbytes + 6;
          if ( nbytes + 6 > 248 )
          {
            runtime_panicSliceAlen();
          }

          if ( nbytes > v29 )
          {
            runtime_panicSliceB();
          }

          v30 = nbytes & ((int)(nbytes - 248) >> 31);
          v11->bytes[v30] = v27;
          v31 = &v11->bytes[v30];
          v31[1] = BYTE1(v27);
          v32 = (_DWORD *)(HIWORD(v27) | (v26 << 16));
          v31[2] = BYTE2(v27);
          v31[3] = HIBYTE(v27);
          *((_WORD *)v31 + 2) = v26;
          if ( v29 >= 240 )
          {
            if ( !v11->err.tab )
            {
              v39 = v17;
              ((void (__gostk *)(void *, uint8 *, int, int))v11->writer.tab->Fun[0])(
                v11->writer.data,
                v11->bytes,
                v29,
                248);
              v33 = v38;
              v34 = w;
              w->err.tab = (internal_abi_ITab *)maxBits.numCodegens;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v32 = v33;
                v32[1] = v34->err.data;
              }

              v34->err.data = v33;
              v11 = v34;
              v17 = v39;
            }

            if ( v11->err.tab )
            {
              return;
            }

            nbytes = 0;
          }
          else
          {
            nbytes = v29;
          }
        }

        ++v17;
        v15 = input.array;
        v16 = input.len;
        v13 = v40;
      }

      v11->nbytes = nbytes;
      compress_flate__ptr_huffmanBitWriter_writeCode(v11, v13[256]);
    }
  }
}
