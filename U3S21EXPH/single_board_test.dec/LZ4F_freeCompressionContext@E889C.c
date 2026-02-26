LZ4F_errorCode_t __cdecl LZ4F_freeCompressionContext(LZ4F_cctx *cctxPtr)
{
  if ( cctxPtr )
  {
    LZ4F_free(cctxPtr->lz4CtxPtr, cctxPtr->cmem);
    LZ4F_free(cctxPtr->tmpBuff, cctxPtr->cmem);
    LZ4F_free(cctxPtr, cctxPtr->cmem);
  }

  return 0;
}
