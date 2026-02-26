int __cdecl LZ4_compress_withState(void *state, const char *src, char *dst, int srcSize)
{
  int maxOutputSize; // r0

  maxOutputSize = LZ4_compressBound(srcSize);
  return LZ4_compress_fast_extState(state, src, dst, srcSize, maxOutputSize, 1);
}
