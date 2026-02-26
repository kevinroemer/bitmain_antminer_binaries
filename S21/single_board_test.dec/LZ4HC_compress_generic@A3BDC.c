int __cdecl LZ4HC_compress_generic(
        LZ4HC_CCtx_internal *const ctx,
        const char *const src,
        char *const dst,
        int *const srcSizePtr,
        const int dstCapacity,
        int cLevel,
        limitedOutput_directive limit)
{
  if ( ctx->dictCtx )
  {
    return LZ4HC_compress_generic_dictCtx(ctx, src, dst, srcSizePtr, dstCapacity, cLevel, limit);
  }
  else
  {
    return LZ4HC_compress_generic_noDictCtx(ctx, src, dst, srcSizePtr, dstCapacity, cLevel, limit);
  }
}
