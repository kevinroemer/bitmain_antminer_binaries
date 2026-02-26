int __cdecl LZ4_compressHC2_limitedOutput_continue(
        void *LZ4HC_Data,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int cLevel)
{
  int srcSizea; // [sp+10h] [bp+0h] BYREF
  char *dsta; // [sp+14h] [bp+4h]
  const char *srca; // [sp+18h] [bp+8h]
  void *LZ4HC_Dataa; // [sp+1Ch] [bp+Ch]

  LZ4HC_Dataa = LZ4HC_Data;
  srca = src;
  dsta = dst;
  srcSizea = srcSize;
  return LZ4HC_compress_generic(
           (LZ4HC_CCtx_internal *const)LZ4HC_Data,
           src,
           dst,
           &srcSizea,
           dstCapacity,
           cLevel,
           limitedOutput);
}
