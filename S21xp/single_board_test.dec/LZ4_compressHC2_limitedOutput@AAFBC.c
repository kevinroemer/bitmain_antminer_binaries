int __cdecl LZ4_compressHC2_limitedOutput(const char *src, char *dst, int srcSize, int maxDstSize, int cLevel)
{
  return LZ4_compress_HC(src, dst, srcSize, maxDstSize, cLevel);
}
