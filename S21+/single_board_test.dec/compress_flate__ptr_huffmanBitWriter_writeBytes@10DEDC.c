// compress/flate.(*huffmanBitWriter).writeBytes
void __gostk compress_flate__ptr_huffmanBitWriter_writeBytes(compress_flate_huffmanBitWriter_0 *w, _slice_uint8 bytes)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  compress_flate_huffmanBitWriter_0 *v5; // r3
  unsigned int nbytes; // r4
  void *data; // r0
  int v8; // r0
  void *v9; // r1
  compress_flate_huffmanBitWriter_0 *v10; // r2
  void *v11; // r1
  compress_flate_huffmanBitWriter_0 *v12; // r2
  void *v13; // [sp+4h] [bp-1Ch]
  void *v14; // [sp+4h] [bp-1Ch]
  internal_abi_ITab *v15; // [sp+18h] [bp-8h]
  void *v16; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = w;
  if ( !w->err.tab )
  {
    if ( (w->nbits & 7) != 0 )
    {
      w->err.tab = (internal_abi_ITab *)"`]-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        data = w->err.data;
        runtime_gcWriteBarrier1();
        *v2 = v8;
      }

      v5->err.data = "e(1";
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
        w->nbits -= 8;
        ++nbytes;
      }

      if ( nbytes )
      {
        if ( nbytes > 248 )
        {
          runtime_panicSliceAlen();
        }

        if ( !w->err.tab )
        {
          v13 = w->writer.data;
          ((void (*)(void))w->writer.tab->Fun[0])();
          v9 = v16;
          v10 = w;
          w->err.tab = v15;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v2 = v9;
            v2[1] = v10->err.data;
          }

          v10->err.data = v9;
          v5 = v10;
        }
      }

      v5->nbytes = 0;
      if ( !v5->err.tab )
      {
        v14 = v5->writer.data;
        ((void (*)(void))v5->writer.tab->Fun[0])();
        v11 = v16;
        v12 = w;
        w->err.tab = v15;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v11;
          v2[1] = v12->err.data;
        }

        v12->err.data = v11;
      }
    }
  }
}
