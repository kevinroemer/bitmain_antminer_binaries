// compress/flate.(*compressor).storeHuff
void __gostk compress_flate__ptr_compressor_storeHuff(compress_flate_compressor_1 *d)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  char level; // t1
  signed __int32 windowEnd; // r1
  unsigned __int32 cap; // r2
  compress_flate_compressor_1 *v7; // r0
  compress_flate_huffmanBitWriter_0 *w; // r1
  internal_abi_ITab *tab; // r2
  void *data; // r1
  _slice_uint8 input; // [sp+Ch] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  level = d->compressionLevel.level;
  windowEnd = d->windowEnd;
  if ( d->window.len <= windowEnd || d->sync )
  {
    if ( windowEnd )
    {
      cap = d->window.cap;
      if ( cap < windowEnd )
      {
        runtime_panicSliceAcap();
      }

      input.array = d->window.array;
      *(_QWORD *)&input.len = __PAIR64__(cap, windowEnd);
      compress_flate__ptr_huffmanBitWriter_writeBlockHuff(d->w, 0, input);
      v7 = d;
      w = d->w;
      tab = w->err.tab;
      data = w->err.data;
      d->err.tab = tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = data;
        v1[1] = v7->err.data;
      }

      v7->err.data = data;
      v7->windowEnd = 0;
    }
  }
}
