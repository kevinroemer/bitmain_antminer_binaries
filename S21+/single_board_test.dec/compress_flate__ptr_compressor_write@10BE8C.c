// compress/flate.(*compressor).write
retval_10BE8C __gostk compress_flate__ptr_compressor_write(compress_flate_compressor_1 *d, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  compress_flate_compressor_1 *v4; // r0
  char level; // t1
  signed __int32 len; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  unsigned __int32 v9; // [sp+14h] [bp-10h]
  signed __int32 b_cap_0; // [sp+18h] [bp-Ch]
  unsigned __int32 b_len_0; // [sp+1Ch] [bp-8h]
  uint8 *b_array_0; // [sp+20h] [bp-4h]
  retval_10BE8C result; // [sp+38h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d;
  level = d->compressionLevel.level;
  if ( d->err.tab )
  {
    result.n = 0;
    result.err = d->err;
  }
  else
  {
    len = b.len;
    cap = b.cap;
    array = b.array;
    while ( len )
    {
      b_array_0 = array;
      b_len_0 = len;
      b_cap_0 = cap;
      (*(void (**)(void))v4->step)();
      (*(void (**)(void))d->fill)();
      if ( b_len_0 < v9 )
      {
        runtime_panicSliceB();
      }

      cap = b_cap_0 - v9;
      if ( d->err.tab )
      {
        result.n = 0;
        result.err = d->err;
        return result;
      }

      array = &b_array_0[v9 & ((int)(v9 - b_cap_0) >> 31)];
      len = b_len_0 - v9;
      v4 = d;
    }

    result.n = b.len;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
