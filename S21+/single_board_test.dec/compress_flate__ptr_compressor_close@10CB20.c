// compress/flate.(*compressor).close
error_0 __gostk compress_flate__ptr_compressor_close(compress_flate_compressor_1 *d)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  compress_flate_compressor_1 *v4; // r0
  char level; // t1
  compress_flate_huffmanBitWriter_0 *w; // r1
  compress_flate_compressor_1 *v7; // r0
  compress_flate_huffmanBitWriter_0 *v8; // r1
  void *data; // r2
  error_0 result; // [sp+1Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d;
  level = d->compressionLevel.level;
  if ( compress_flate_errWriterClosed.tab == d->err.tab )
  {
    if ( runtime_ifaceeq(d->err.tab, d->err.data, compress_flate_errWriterClosed.data) )
    {
      result.tab = nullptr;
      result.data = nullptr;
      return result;
    }

    v4 = d;
  }

  if ( v4->err.tab )
  {
    return v4->err;
  }

  v4->sync = 1;
  (*(void (**)(void))v4->step)();
  if ( d->err.tab )
  {
    return d->err;
  }

  compress_flate__ptr_huffmanBitWriter_writeStoredHeader(d->w, 0, 1);
  w = d->w;
  if ( w->err.tab )
  {
    return w->err;
  }

  compress_flate__ptr_huffmanBitWriter_flush(d->w);
  v7 = d;
  v8 = d->w;
  if ( v8->err.tab )
  {
    return v8->err;
  }

  data = compress_flate_errWriterClosed.data;
  d->err.tab = compress_flate_errWriterClosed.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = data;
    v1[1] = v7->err.data;
  }

  v7->err.data = data;
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
