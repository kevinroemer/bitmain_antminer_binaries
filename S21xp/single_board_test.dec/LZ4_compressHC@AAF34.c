int __cdecl LZ4_compressHC(const char *src, char *dst, int srcSize)
{
  int v3; // r0

  v3 = LZ4_compressBound(srcSize);
  return LZ4_compress_HC(src, dst, srcSize, v3, 0);
}
