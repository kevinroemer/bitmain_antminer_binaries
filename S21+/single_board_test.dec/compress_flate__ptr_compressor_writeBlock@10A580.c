// compress/flate.(*compressor).writeBlock
error_0 __gostk compress_flate__ptr_compressor_writeBlock(
        compress_flate_compressor_1 *d,
        _slice_compress_flate_token tokens,
        int index)
{
  int v3; // r10
  int v4; // r1
  char level; // t1
  int blockStart; // r0
  unsigned __int32 cap; // r2
  unsigned __int32 v8; // r2
  int v9; // r5
  int v10; // r0
  uint8 *v11; // r4
  _slice_uint8 input; // [sp+18h] [bp-Ch]
  error_0 result; // [sp+3Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( index <= 0 )
  {
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    level = d->compressionLevel.level;
    blockStart = d->blockStart;
    if ( index < blockStart )
    {
      v10 = 0;
      v8 = 0;
      v11 = nullptr;
    }
    else
    {
      cap = d->window.cap;
      if ( index > cap )
      {
        runtime_panicSliceAcap();
      }

      if ( index < (unsigned int)blockStart )
      {
        runtime_panicSliceB();
      }

      v8 = cap - blockStart;
      v9 = blockStart & ((signed __int32)-v8 >> 31);
      v10 = index - blockStart;
      v11 = &d->window.array[v9];
    }

    d->blockStart = index;
    input.array = v11;
    *(_QWORD *)&input.len = __PAIR64__(v8, v10);
    compress_flate__ptr_huffmanBitWriter_writeBlock(d->w, tokens, 0, input);
    return d->w->err;
  }

  return result;
}
