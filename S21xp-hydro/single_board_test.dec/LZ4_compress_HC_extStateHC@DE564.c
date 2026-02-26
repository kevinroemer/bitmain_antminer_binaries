int __cdecl LZ4_compress_HC_extStateHC(
        void *state,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int compressionLevel)
{
  if ( LZ4_initStreamHC(state, 262200u) )
  {
    return LZ4_compress_HC_extStateHC_fastReset(state, src, dst, srcSize, dstCapacity, compressionLevel);
  }
  else
  {
    return 0;
  }
}
