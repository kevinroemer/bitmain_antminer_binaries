size_t __cdecl LZ4F_compressFrame(
        void *dstBuffer,
        size_t dstCapacity,
        const void *srcBuffer,
        size_t srcSize,
        const LZ4F_preferences_t *preferencesPtr)
{
  LZ4_stream_t lz4ctx; // [sp+20h] [bp+10h] BYREF
  LZ4F_cctx_t cctx; // [sp+4040h] [bp+4030h] BYREF
  size_t result; // [sp+40F0h] [bp+40E0h]
  LZ4F_cctx_t *cctxPtr; // [sp+40F4h] [bp+40E4h]

  cctxPtr = &cctx;
  memset(&cctx, 0, sizeof(cctx));
  cctx.version = 100;
  cctx.maxBufferSize = 5242880;
  if ( !preferencesPtr || preferencesPtr->compressionLevel <= 2 )
  {
    LZ4_initStream(&lz4ctx, 16416u);
    cctxPtr->lz4CtxPtr = &lz4ctx;
    cctxPtr->lz4CtxAlloc = 1;
    cctxPtr->lz4CtxState = 1;
  }

  result = LZ4F_compressFrame_usingCDict(cctxPtr, dstBuffer, dstCapacity, srcBuffer, srcSize, nullptr, preferencesPtr);
  if ( preferencesPtr )
  {
    if ( preferencesPtr->compressionLevel > 2 )
    {
      LZ4F_free(cctxPtr->lz4CtxPtr, cctxPtr->cmem);
    }
  }

  return result;
}
