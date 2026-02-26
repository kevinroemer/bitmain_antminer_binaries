// compress/flate.(*compressor).syncFlush
error_0 __gostk compress_flate__ptr_compressor_syncFlush(compress_flate_compressor_1 *d)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  char level; // t1
  compress_flate_compressor_1 *v5; // r0
  compress_flate_huffmanBitWriter_0 *w; // r1
  internal_abi_ITab *tab; // r2
  void *data; // r1

  v3 = *(_DWORD *)(v2 + 8);
  level = d->compressionLevel.level;
  if ( d->err.tab )
  {
    return d->err;
  }

  d->sync = 1;
  (*(void (**)(void))d->step)();
  v5 = d;
  if ( !d->err.tab )
  {
    compress_flate__ptr_huffmanBitWriter_writeStoredHeader(d->w, 0, 0);
    compress_flate__ptr_huffmanBitWriter_flush(d->w);
    v5 = d;
    w = d->w;
    tab = w->err.tab;
    data = w->err.data;
    d->err.tab = tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = data;
      v1[1] = v5->err.data;
    }

    v5->err.data = data;
  }

  v5->sync = 0;
  return v5->err;
}
