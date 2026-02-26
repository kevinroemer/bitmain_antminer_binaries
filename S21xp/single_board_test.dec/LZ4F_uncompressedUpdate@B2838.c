size_t __cdecl LZ4F_uncompressedUpdate(
        LZ4F_cctx *cctxPtr,
        void *dstBuffer,
        size_t dstCapacity,
        const void *srcBuffer,
        size_t srcSize,
        const LZ4F_compressOptions_t *compressOptionsPtr)
{
  if ( cctxPtr->prefs.frameInfo.blockMode == LZ4F_blockIndependent )
  {
    return LZ4F_compressUpdateImpl(
             cctxPtr,
             dstBuffer,
             dstCapacity,
             srcBuffer,
             srcSize,
             compressOptionsPtr,
             LZ4B_UNCOMPRESSED);
  }
  else
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_blockMode_invalid);
  }
}
