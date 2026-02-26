// compress/flate.(*huffmanBitWriter).writeTokens
void __gostk compress_flate__ptr_huffmanBitWriter_writeTokens(
        compress_flate_huffmanBitWriter_0 *w,
        _slice_compress_flate_token tokens,
        _slice_compress_flate_hcode leCodes,
        _slice_compress_flate_hcode oeCodes)
{
  int v4; // r10
  int v5; // r1
  compress_flate_huffmanBitWriter_0 *v6; // r2
  signed __int32 len; // r3
  compress_flate_hcode *array; // r4
  unsigned __int32 v9; // r1
  compress_flate_token *v10; // r5
  signed __int32 v11; // r0
  unsigned int v12; // r6
  unsigned int v13; // r8
  unsigned __int32 v14; // r8
  unsigned int v15; // r2
  uint32 v16; // r4
  compress_flate_token v17; // r0
  unsigned int t; // [sp+18h] [bp-10h]
  signed __int32 v19; // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = w;
  if ( !w->err.tab )
  {
    len = tokens.len;
    array = leCodes.array;
    v9 = leCodes.len;
    v10 = tokens.array;
    v11 = 0;
    while ( len > v11 )
    {
      v19 = v11;
      v12 = v10[v11];
      if ( v12 >= 1073741824 )
      {
        v13 = (v12 - 1073741824) >> 22;
        if ( v13 >= 256 )
        {
          runtime_panicIndexU();
        }

        v14 = compress_flate_lengthCodes[v13];
        if ( v9 <= v14 + 257 )
        {
          runtime_panicIndexU();
        }

        t = v10[v11];
        compress_flate__ptr_huffmanBitWriter_writeCode(v6, array[v14 + 257]);
        if ( v14 >= compress_flate_lengthExtraBits.len )
        {
          runtime_panicIndexU();
        }

        if ( compress_flate_lengthExtraBits.array[v14] )
        {
          if ( v14 >= compress_flate_lengthBase.len )
          {
            runtime_panicIndexU();
          }

          compress_flate__ptr_huffmanBitWriter_writeBits(
            w,
            ((v12 - 1073741824) >> 22) - compress_flate_lengthBase.array[v14],
            compress_flate_lengthExtraBits.array[v14]);
        }

        v15 = t & 0x3FFFFF;
        if ( (t & 0x3FFFFF) >= 256 )
        {
          if ( v15 >> 7 >= 256 )
          {
            if ( v15 >> 14 >= 256 )
            {
              runtime_panicIndexU();
            }

            v16 = compress_flate_offsetCodes[v15 >> 14] + 28;
          }
          else
          {
            v16 = compress_flate_offsetCodes[v15 >> 7] + 14;
          }
        }
        else
        {
          v16 = compress_flate_offsetCodes[v15];
        }

        if ( oeCodes.len <= v16 )
        {
          runtime_panicIndexU();
        }

        compress_flate__ptr_huffmanBitWriter_writeCode(w, oeCodes.array[v16]);
        if ( v16 >= compress_flate_offsetExtraBits.len )
        {
          runtime_panicIndexU();
        }

        if ( compress_flate_offsetExtraBits.array[v16] )
        {
          if ( v16 >= compress_flate_offsetBase.len )
          {
            runtime_panicIndexU();
          }

          compress_flate__ptr_huffmanBitWriter_writeBits(
            w,
            (t & 0x3FFFFF) - compress_flate_offsetBase.array[v16],
            compress_flate_offsetExtraBits.array[v16]);
        }
      }
      else
      {
        if ( v9 <= v12 )
        {
          v17 = v10[v11];
          runtime_panicIndexU();
        }

        compress_flate__ptr_huffmanBitWriter_writeCode(v6, array[v12]);
      }

      v11 = v19 + 1;
      len = tokens.len;
      v6 = w;
      array = leCodes.array;
      v9 = leCodes.len;
      v10 = tokens.array;
    }
  }
}
