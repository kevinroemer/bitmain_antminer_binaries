// compress/flate.(*decompressor).nextBlock
void __gostk compress_flate__ptr_decompressor_nextBlock(compress_flate_decompressor_0 *f)
{
  void **v1; // r8
  int v2; // r10
  int v3; // r1
  compress_flate_decompressor_0 *v4; // r0
  error_0 v5; // r0
  compress_flate_decompressor_0 *v6; // r2
  uint32 b; // r1
  int v8; // r2
  compress_flate_huffmanDecoder *hl; // r1
  void *v10; // r1
  error_0 Huffman; // r0
  compress_flate_decompressor_0 *v12; // r2
  compress_flate_huffmanDecoder *p_h1; // r1
  compress_flate_huffmanDecoder *p_h2; // r3
  void *v15; // r0
  compress_flate_decompressor_0 *v16; // r2

  v3 = *(_DWORD *)(v2 + 8);
  while ( 1 )
  {
    v4 = f;
    if ( f->nb >= 3 )
    {
      break;
    }

    v5 = compress_flate__ptr_decompressor_moreBits(f);
    v6 = f;
    f->err.tab = v5.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v5.data;
      v1[1] = v6->err.data;
    }

    v6->err.data = v5.data;
    if ( v5.tab )
    {
      return;
    }
  }

  f->final = (f->b & 1) != 0;
  b = f->b;
  v8 = (b >> 1) & 3;
  f->b = b >> 3;
  f->nb -= 3;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        hl = f->hl;
        runtime_gcWriteBarrier2();
        *v1 = v10;
        v1[1] = v4->hd;
      }

      v4->hl = &compress_flate_fixedHuffmanDecoder;
      v4->hd = nullptr;
      compress_flate__ptr_decompressor_huffmanBlock(v4);
    }

    else if ( v8 == 2 )
    {
      Huffman = compress_flate__ptr_decompressor_readHuffman(f);
      v12 = f;
      f->err.tab = Huffman.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = Huffman.data;
        v1[1] = v12->err.data;
      }

      v12->err.data = Huffman.data;
      if ( !Huffman.tab )
      {
        p_h1 = &v12->h1;
        p_h2 = &v12->h2;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier4();
          *v1 = p_h1;
          v1[1] = v12->hl;
          v1[2] = p_h2;
          v1[3] = v12->hd;
        }

        v12->hl = p_h1;
        v12->hd = p_h2;
        compress_flate__ptr_decompressor_huffmanBlock(v12);
      }
    }
    else
    {
      v15 = runtime_convT64(f->roffset);
      v16 = f;
      f->err.tab = (internal_abi_ITab *)"`]-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v15;
        v1[1] = v16->err.data;
      }

      v16->err.data = v15;
    }
  }
  else
  {
    compress_flate__ptr_decompressor_dataBlock(f);
  }
}
