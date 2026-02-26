int __cdecl LZ4_compressHC_withStateHC(void *state, const char *src, char *dst, int srcSize)
{
  int dstCapacity; // r0

  dstCapacity = LZ4_compressBound(srcSize);
  return LZ4_compress_HC_extStateHC(state, src, dst, srcSize, dstCapacity, 0);
}
