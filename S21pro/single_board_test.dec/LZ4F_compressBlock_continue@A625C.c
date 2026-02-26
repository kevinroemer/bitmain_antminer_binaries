int __cdecl LZ4F_compressBlock_continue(
        void *ctx,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int level,
        const LZ4F_CDict *cdict)
{
  int v7; // r3

  if ( level >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 1 - level;
  }

  return LZ4_compress_fast_continue((LZ4_stream_t *)ctx, src, dst, srcSize, dstCapacity, v7);
}
