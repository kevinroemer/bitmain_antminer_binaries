int __cdecl LZ4_compressHC_limitedOutput(const char *src, char *dst, int srcSize, int maxDstSize)
{
  return LZ4_compress_HC(src, dst, srcSize, maxDstSize, 0);
}
