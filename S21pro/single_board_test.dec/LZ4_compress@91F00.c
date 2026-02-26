int __cdecl LZ4_compress(const char *src, char *dest, int srcSize)
{
  int v3; // r0

  v3 = LZ4_compressBound(srcSize);
  return LZ4_compress_default(src, dest, srcSize, v3);
}
