int __cdecl LZ4_compress_default(const char *src, char *dst, int srcSize, int maxOutputSize)
{
  return LZ4_compress_fast(src, dst, srcSize, maxOutputSize, 1);
}
