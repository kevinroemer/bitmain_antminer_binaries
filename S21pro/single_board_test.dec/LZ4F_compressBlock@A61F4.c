int __cdecl LZ4F_compressBlock(
        void *ctx,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int level,
        const LZ4F_CDict *cdict)
{
  int v7; // r3
  int acceleration; // [sp+1Ch] [bp+14h]

  if ( level >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 1 - level;
  }

  acceleration = v7;
  LZ4F_initStream(ctx, cdict, level, LZ4F_blockIndependent);
  if ( cdict )
  {
    return LZ4_compress_fast_continue((LZ4_stream_t *)ctx, src, dst, srcSize, dstCapacity, acceleration);
  }
  else
  {
    return LZ4_compress_fast_extState_fastReset(ctx, src, dst, srcSize, dstCapacity, acceleration);
  }
}
