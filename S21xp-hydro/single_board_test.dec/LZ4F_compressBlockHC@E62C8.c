int __cdecl LZ4F_compressBlockHC(
        void *ctx,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int level,
        const LZ4F_CDict *cdict)
{
  LZ4F_initStream(ctx, cdict, level, LZ4F_blockIndependent);
  if ( cdict )
  {
    return LZ4_compress_HC_continue((LZ4_streamHC_t *)ctx, src, dst, srcSize, dstCapacity);
  }
  else
  {
    return LZ4_compress_HC_extStateHC_fastReset(ctx, src, dst, srcSize, dstCapacity, level);
  }
}
