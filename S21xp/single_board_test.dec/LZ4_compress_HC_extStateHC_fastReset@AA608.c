int __cdecl LZ4_compress_HC_extStateHC_fastReset(
        void *state,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int compressionLevel)
{
  size_t v6; // r0
  int srcSizea; // [sp+10h] [bp+0h] BYREF
  char *dsta; // [sp+14h] [bp+4h]
  const char *srca; // [sp+18h] [bp+8h]
  void *statea; // [sp+1Ch] [bp+Ch]
  LZ4HC_CCtx_internal *ctx; // [sp+24h] [bp+14h]

  statea = state;
  srca = src;
  dsta = dst;
  srcSizea = srcSize;
  ctx = (LZ4HC_CCtx_internal *)state;
  v6 = LZ4_streamHC_t_alignment();
  if ( !LZ4_isAligned_0(statea, v6) )
  {
    return 0;
  }

  LZ4_resetStreamHC_fast((LZ4_streamHC_t *)statea, compressionLevel);
  LZ4HC_init_internal(ctx, (const BYTE *)srca);
  if ( LZ4_compressBound(srcSizea) <= dstCapacity )
  {
    return LZ4HC_compress_generic(ctx, srca, dsta, &srcSizea, dstCapacity, compressionLevel, notLimited);
  }
  else
  {
    return LZ4HC_compress_generic(ctx, srca, dsta, &srcSizea, dstCapacity, compressionLevel, limitedOutput);
  }
}
