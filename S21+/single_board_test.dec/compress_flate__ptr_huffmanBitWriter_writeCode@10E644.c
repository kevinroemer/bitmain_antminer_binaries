// compress/flate.(*huffmanBitWriter).writeCode
void __gostk compress_flate__ptr_huffmanBitWriter_writeCode(
        compress_flate_huffmanBitWriter_0 *w,
        compress_flate_hcode c)
{
  int v2; // r10
  int v3; // r1
  compress_flate_huffmanBitWriter_0 *v4; // r3
  uint nbits; // r7
  int v6; // r8
  int v7; // r12
  int v8; // r6
  int bits_high; // r0
  int v10; // r4
  unsigned int v11; // r6
  uint v12; // r5
  unsigned int nbytes; // r0
  int v14; // r1
  int v15; // r0
  uint8 *v16; // r0
  void *v17; // r1
  compress_flate_huffmanBitWriter_0 *v18; // r2
  void *data; // [sp+4h] [bp-1Ch]
  internal_abi_ITab *v20; // [sp+18h] [bp-8h]
  void *v21; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = w;
  if ( !w->err.tab )
  {
    nbits = w->nbits;
    v6 = c.code << nbits;
    v7 = c.code >> (32 - nbits);
    v8 = c.code << (nbits - 32);
    bits_high = HIDWORD(w->bits);
    if ( nbits >= 256 )
    {
      v6 = 0;
    }

    v10 = LODWORD(w->bits) | v6;
    LODWORD(w->bits) = v10;
    if ( nbits - 32 >= 256 )
    {
      v8 = 0;
    }

    if ( 32 - nbits >= 256 )
    {
      v7 = 0;
    }

    v11 = bits_high | v7 | v8;
    HIDWORD(w->bits) = v11;
    v12 = c.len + w->nbits;
    w->nbits = v12;
    if ( v12 >= 48 )
    {
      w->bits = HIWORD(v11);
      w->nbits = v12 - 48;
      nbytes = w->nbytes;
      v14 = nbytes + 6;
      if ( nbytes + 6 > 248 )
      {
        runtime_panicSliceAlen();
      }

      if ( nbytes > v14 )
      {
        runtime_panicSliceB();
      }

      v15 = nbytes & ((int)(nbytes - 248) >> 31);
      w->bytes[v15] = v10;
      v16 = &w->bytes[v15];
      v16[1] = BYTE1(v10);
      v16[2] = BYTE2(v10);
      v16[3] = HIBYTE(v10);
      *((_WORD *)v16 + 2) = v11;
      if ( v14 >= 240 )
      {
        if ( !w->err.tab )
        {
          data = w->writer.data;
          ((void (*)(void))w->writer.tab->Fun[0])();
          v17 = v21;
          v18 = w;
          w->err.tab = v20;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v6 = v17;
            *(_DWORD *)(v6 + 4) = v18->err.data;
          }

          v18->err.data = v17;
          v4 = v18;
        }

        v14 = 0;
      }

      v4->nbytes = v14;
    }
  }
}
