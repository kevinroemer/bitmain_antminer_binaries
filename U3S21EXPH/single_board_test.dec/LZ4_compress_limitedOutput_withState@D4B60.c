int __cdecl LZ4_compress_limitedOutput_withState(void *state, const char *src, char *dst, int srcSize, int dstSize)
{
  return LZ4_compress_fast_extState(state, src, dst, srcSize, dstSize, 1);
}
