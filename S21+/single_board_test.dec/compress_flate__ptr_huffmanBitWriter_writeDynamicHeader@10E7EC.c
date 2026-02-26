// compress/flate.(*huffmanBitWriter).writeDynamicHeader
void __gostk compress_flate__ptr_huffmanBitWriter_writeDynamicHeader(
        compress_flate_huffmanBitWriter_0 *w,
        int numLiterals,
        int numOffsets,
        int numCodegens,
        bool isEof)
{
  int v5; // r10
  int v6; // r1
  int32 b; // r1
  int v8; // r0
  compress_flate_huffmanBitWriter_0 *v9; // r1
  signed __int32 v10; // r2
  compress_flate_huffmanEncoder *codegenEncoding; // r3
  uint32 v12; // r5
  unsigned __int32 v13; // r0
  unsigned __int32 v14; // r2
  compress_flate_huffmanEncoder *v15; // r3
  unsigned __int32 v16; // r1
  signed __int32 v17; // r1
  signed __int32 v18; // r1
  signed __int32 v19; // r1
  int v20; // r0
  signed __int32 v21; // r1
  signed __int32 v22; // r1
  uint32 v23; // r0
  signed __int32 len; // r1
  int i; // [sp+10h] [bp-Ch]
  signed __int32 v26; // [sp+14h] [bp-8h]
  int codeWord; // [sp+18h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( !w->err.tab )
  {
    if ( isEof )
    {
      b = 5;
    }
    else
    {
      b = 4;
    }

    compress_flate__ptr_huffmanBitWriter_writeBits(w, b, 3u);
    compress_flate__ptr_huffmanBitWriter_writeBits(w, numLiterals - 257, 5u);
    compress_flate__ptr_huffmanBitWriter_writeBits(w, numOffsets - 1, 5u);
    compress_flate__ptr_huffmanBitWriter_writeBits(w, numCodegens - 4, 4u);
    v8 = numCodegens;
    v9 = w;
    v10 = 0;
    while ( v8 > v10 )
    {
      if ( (unsigned int)v10 >= compress_flate_codegenOrder.len )
      {
        runtime_panicIndex();
      }

      codegenEncoding = v9->codegenEncoding;
      v12 = compress_flate_codegenOrder.array[v10];
      if ( v12 >= codegenEncoding->codes.len )
      {
        v23 = compress_flate_codegenOrder.array[v10];
        len = codegenEncoding->codes.len;
        runtime_panicIndexU();
      }

      v26 = v10;
      compress_flate__ptr_huffmanBitWriter_writeBits(v9, codegenEncoding->codes.array[v12].len, 3u);
      v10 = v26 + 1;
      v8 = numCodegens;
      v9 = w;
    }

    v13 = 0;
    while ( 1 )
    {
      if ( v13 >= v9->codegen.len )
      {
        v22 = v9->codegen.len;
        runtime_panicIndex();
      }

      v14 = v9->codegen.array[v13];
      if ( v14 == 255 )
      {
        break;
      }

      v15 = v9->codegenEncoding;
      if ( v14 >= v15->codes.len )
      {
        v20 = v9->codegen.array[v13];
        v21 = v15->codes.len;
        runtime_panicIndexU();
      }

      codeWord = v9->codegen.array[v13];
      i = v13;
      compress_flate__ptr_huffmanBitWriter_writeCode(v9, v15->codes.array[v14]);
      v16 = i + 1;
      switch ( codeWord )
      {
        case 16:
          if ( w->codegen.len <= v16 )
          {
            v17 = w->codegen.len;
            runtime_panicIndex();
          }

          compress_flate__ptr_huffmanBitWriter_writeBits(w, w->codegen.array[v16], 2u);
          v16 = i + 2;
          break;

        case 17:
          if ( w->codegen.len <= v16 )
          {
            v18 = w->codegen.len;
            runtime_panicIndex();
          }

          compress_flate__ptr_huffmanBitWriter_writeBits(w, w->codegen.array[v16], 3u);
          v16 = i + 2;
          break;

        case 18:
          if ( w->codegen.len <= v16 )
          {
            v19 = w->codegen.len;
            runtime_panicIndex();
          }

          compress_flate__ptr_huffmanBitWriter_writeBits(w, w->codegen.array[v16], 7u);
          v16 = i + 2;
          break;
      }

      v13 = v16;
      v9 = w;
    }
  }
}
