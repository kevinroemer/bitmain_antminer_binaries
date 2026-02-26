// compress/flate.(*huffmanBitWriter).flush
void __gostk compress_flate__ptr_huffmanBitWriter_flush(compress_flate_huffmanBitWriter_0 *w)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  compress_flate_huffmanBitWriter_0 *v4; // r3
  unsigned int nbytes; // r4
  uint nbits; // r5
  void *v7; // r1
  compress_flate_huffmanBitWriter_0 *v8; // r2
  void *data; // [sp+4h] [bp-1Ch]
  internal_abi_ITab *v10; // [sp+18h] [bp-8h]
  void *v11; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = w;
  if ( w->err.tab )
  {
    w->nbits = 0;
  }
  else
  {
    nbytes = w->nbytes;
    while ( w->nbits )
    {
      if ( nbytes >= 248 )
      {
        runtime_panicIndex();
      }

      w->bytes[nbytes] = w->bits;
      w->bits >>= 8;
      nbits = w->nbits;
      if ( nbits <= 8 )
      {
        w->nbits = 0;
      }
      else
      {
        w->nbits = nbits - 8;
      }

      ++nbytes;
    }

    w->bits = 0;
    if ( nbytes > 248 )
    {
      runtime_panicSliceAlen();
    }

    if ( !w->err.tab )
    {
      data = w->writer.data;
      ((void (*)(void))w->writer.tab->Fun[0])();
      v7 = v11;
      v8 = w;
      w->err.tab = v10;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v7;
        v1[1] = v8->err.data;
      }

      v8->err.data = v7;
      v4 = v8;
    }

    v4->nbytes = 0;
  }
}
