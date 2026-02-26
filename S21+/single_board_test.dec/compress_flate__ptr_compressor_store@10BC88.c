// compress/flate.(*compressor).store
void __gostk compress_flate__ptr_compressor_store(compress_flate_compressor_1 *d)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  char level; // t1
  int windowEnd; // r1
  unsigned __int32 cap; // r2
  void *data; // r1
  compress_flate_compressor_1 *v8; // r2
  _slice_uint8 buf; // [sp+8h] [bp-14h]
  error_0 v10; // [sp+14h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  level = d->compressionLevel.level;
  windowEnd = d->windowEnd;
  if ( windowEnd > 0 && (windowEnd == 65535 || d->sync) )
  {
    cap = d->window.cap;
    if ( cap < windowEnd )
    {
      runtime_panicSliceAcap();
    }

    buf.array = d->window.array;
    *(_QWORD *)&buf.len = __PAIR64__(cap, windowEnd);
    v10 = compress_flate__ptr_compressor_writeStoredBlock(d, buf);
    data = v10.data;
    v8 = d;
    d->err.tab = v10.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = data;
      v1[1] = v8->err.data;
    }

    v8->err.data = data;
    v8->windowEnd = 0;
  }
}
