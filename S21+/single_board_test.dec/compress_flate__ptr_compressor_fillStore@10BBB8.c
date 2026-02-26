// compress/flate.(*compressor).fillStore
int __gostk compress_flate__ptr_compressor_fillStore(compress_flate_compressor_1 *d, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  compress_flate_compressor_1 *v4; // r2
  char level; // t1
  unsigned __int32 len; // r1
  unsigned int windowEnd; // r0
  signed __int32 v8; // r1
  uint8 *v9; // r0
  signed __int32 v10; // r3
  int n; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d;
  level = d->compressionLevel.level;
  len = d->window.len;
  windowEnd = d->windowEnd;
  if ( len < windowEnd )
  {
    runtime_panicSliceB();
  }

  v8 = len - windowEnd;
  v9 = &d->window.array[windowEnd & ((int)(windowEnd - d->window.cap) >> 31)];
  v10 = b.len;
  if ( b.len >= v8 )
  {
    v10 = v8;
  }

  if ( b.array != v9 )
  {
    n = v10;
    runtime_memmove();
    v4 = d;
    v10 = n;
  }

  v4->windowEnd += v10;
  return v10;
}
