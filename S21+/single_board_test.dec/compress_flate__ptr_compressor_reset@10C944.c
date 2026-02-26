// compress/flate.(*compressor).reset
void __gostk compress_flate__ptr_compressor_reset(compress_flate_compressor_1 *d, io_Writer_0 w)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  compress_flate_compressor_1 *v5; // r0
  compress_flate_huffmanBitWriter_0 *v6; // r1
  void *data; // r2
  int v8; // r2
  internal_abi_ITab *v9; // r3
  void *v10; // r4

  v4 = *(_DWORD *)(v3 + 8);
  v5 = d;
  v6 = d->w;
  v6->writer.tab = w.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    data = w.data;
    *v2 = w.data;
    v2[1] = v6->writer.data;
  }
  else
  {
    data = w.data;
  }

  v6->writer.data = data;
  LODWORD(v6->bits) = 0;
  HIDWORD(v6->bits) = 0;
  v6->nbits = 0;
  v8 = 0;
  v6->nbytes = 0;
  v9 = nullptr;
  v6->err.tab = nullptr;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = v6->err.data;
    runtime_gcWriteBarrier2();
    *v2 = v10;
    v2[1] = v5->err.data;
  }

  v6->err.data = nullptr;
  v5->sync = 0;
  v5->err.tab = v9;
  v5->err.data = nullptr;
  if ( v5->compressionLevel.level )
  {
    if ( v5->compressionLevel.level == 1 )
    {
      v5->windowEnd = v8;
      v5->tokens.len = v8;
      compress_flate__ptr_deflateFast_reset(v5->bestSpeed);
    }
    else
    {
      v5->chainHead = -1;
      runtime_memclrNoHeapPointers();
      runtime_memclrNoHeapPointers();
      d->hashOffset = 1;
      d->index = 0;
      d->windowEnd = 0;
      d->blockStart = 0;
      d->byteAvailable = 0;
      d->tokens.len = 0;
      d->length = 3;
      d->offset = 0;
      d->maxInsertIndex = 0;
    }
  }
  else
  {
    v5->windowEnd = v8;
  }
}
