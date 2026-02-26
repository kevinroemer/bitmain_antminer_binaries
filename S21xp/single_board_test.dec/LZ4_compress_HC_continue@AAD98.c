int __cdecl LZ4_compress_HC_continue(
        LZ4_streamHC_t *LZ4_streamHCPtr,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity)
{
  int srcSizea; // [sp+8h] [bp+0h] BYREF
  char *dsta; // [sp+Ch] [bp+4h]
  const char *srca; // [sp+10h] [bp+8h]
  LZ4_streamHC_t *LZ4_streamHCPtra; // [sp+14h] [bp+Ch]

  LZ4_streamHCPtra = LZ4_streamHCPtr;
  srca = src;
  dsta = dst;
  srcSizea = srcSize;
  if ( LZ4_compressBound(srcSize) <= dstCapacity )
  {
    return LZ4_compressHC_continue_generic(LZ4_streamHCPtra, srca, dsta, &srcSizea, dstCapacity, notLimited);
  }
  else
  {
    return LZ4_compressHC_continue_generic(LZ4_streamHCPtra, srca, dsta, &srcSizea, dstCapacity, limitedOutput);
  }
}
