int __cdecl LZ4_compressHC_continue(LZ4_streamHC_t *ctx, const char *src, char *dst, int srcSize)
{
  int dstCapacity; // r0

  dstCapacity = LZ4_compressBound(srcSize);
  return LZ4_compress_HC_continue(ctx, src, dst, srcSize, dstCapacity);
}
