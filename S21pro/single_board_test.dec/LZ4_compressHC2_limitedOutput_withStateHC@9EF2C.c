int __cdecl LZ4_compressHC2_limitedOutput_withStateHC(
        void *state,
        const char *src,
        char *dst,
        int srcSize,
        int maxDstSize,
        int cLevel)
{
  return LZ4_compress_HC_extStateHC(state, src, dst, srcSize, maxDstSize, cLevel);
}
