int __cdecl LZ4_compressHC2(const char *src, char *dst, int srcSize, int cLevel)
{
  int v4; // r0

  v4 = LZ4_compressBound(srcSize);
  return LZ4_compress_HC(src, dst, srcSize, v4, cLevel);
}
