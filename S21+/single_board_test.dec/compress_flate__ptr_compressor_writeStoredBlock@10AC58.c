// compress/flate.(*compressor).writeStoredBlock
error_0 __gostk compress_flate__ptr_compressor_writeStoredBlock(compress_flate_compressor_1 *d, _slice_uint8 buf)
{
  int v2; // r10
  int v3; // r1
  compress_flate_huffmanBitWriter_0 *w; // r1

  v3 = *(_DWORD *)(v2 + 8);
  compress_flate__ptr_huffmanBitWriter_writeStoredHeader(d->w, buf.len, 0);
  w = d->w;
  if ( w->err.tab )
  {
    return w->err;
  }

  compress_flate__ptr_huffmanBitWriter_writeBytes(d->w, buf);
  return d->w->err;
}
