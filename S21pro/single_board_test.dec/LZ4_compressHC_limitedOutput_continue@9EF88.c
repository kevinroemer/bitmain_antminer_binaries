int __cdecl LZ4_compressHC_limitedOutput_continue(
        LZ4_streamHC_t *ctx,
        const char *src,
        char *dst,
        int srcSize,
        int maxDstSize)
{
  return LZ4_compress_HC_continue(ctx, src, dst, srcSize, maxDstSize);
}
