int __cdecl LZ4F_compressBlockHC_continue(
        void *ctx,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int level,
        const LZ4F_CDict *cdict)
{
  return LZ4_compress_HC_continue((LZ4_streamHC_t *)ctx, src, dst, srcSize, dstCapacity);
}
