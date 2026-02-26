// compress/flate.(*huffmanBitWriter).writeBits
void __gostk compress_flate__ptr_huffmanBitWriter_writeBits(compress_flate_huffmanBitWriter_0 *w, int32 b, uint nb)
{
  int v3; // r10
  int v4; // r1
  compress_flate_huffmanBitWriter_0 *v5; // r3
  int bits_high; // r5
  uint nbits; // r8
  int32 v8; // r9
  int32 v9; // r7
  unsigned int v10; // lr
  int32 v11; // r6
  int v12; // r4
  unsigned int v13; // r5
  uint v14; // r6
  unsigned int nbytes; // r0
  int v16; // r1
  int v17; // r0
  uint8 *v18; // r0
  void *v19; // r1
  compress_flate_huffmanBitWriter_0 *v20; // r2
  void *data; // [sp+4h] [bp-1Ch]
  internal_abi_ITab *v22; // [sp+18h] [bp-8h]
  void *v23; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = w;
  if ( !w->err.tab )
  {
    bits_high = HIDWORD(w->bits);
    nbits = w->nbits;
    v8 = b << nbits;
    v9 = b >> 31 << nbits;
    v10 = (unsigned int)b >> (32 - nbits);
    v11 = b << (nbits - 32);
    if ( nbits >= 256 )
    {
      v8 = 0;
      v9 = 0;
    }

    v12 = LODWORD(w->bits) | v8;
    LODWORD(w->bits) = v12;
    if ( nbits - 32 >= 256 )
    {
      v11 = 0;
    }

    if ( 32 - nbits >= 256 )
    {
      v10 = 0;
    }

    v13 = bits_high | v9 | v10 | v11;
    HIDWORD(w->bits) = v13;
    v14 = nb + w->nbits;
    w->nbits = v14;
    if ( v14 >= 48 )
    {
      w->bits = HIWORD(v13);
      w->nbits = v14 - 48;
      nbytes = w->nbytes;
      v16 = nbytes + 6;
      if ( nbytes + 6 > 248 )
      {
        runtime_panicSliceAlen();
      }

      if ( nbytes > v16 )
      {
        runtime_panicSliceB();
      }

      v17 = nbytes & ((int)(nbytes - 248) >> 31);
      w->bytes[v17] = v12;
      v18 = &w->bytes[v17];
      v18[1] = BYTE1(v12);
      v18[2] = BYTE2(v12);
      v18[3] = HIBYTE(v12);
      *((_WORD *)v18 + 2) = v13;
      if ( v16 >= 240 )
      {
        if ( !w->err.tab )
        {
          data = w->writer.data;
          ((void (*)(void))w->writer.tab->Fun[0])();
          v19 = v23;
          v20 = w;
          w->err.tab = v22;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)nbits = v19;
            *(_DWORD *)(nbits + 4) = v20->err.data;
          }

          v20->err.data = v19;
          v5 = v20;
        }

        v16 = 0;
      }

      v5->nbytes = v16;
    }
  }
}
