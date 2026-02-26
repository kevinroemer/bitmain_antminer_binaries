LZ4F_errorCode_t __cdecl LZ4F_freeDecompressionContext(LZ4F_dctx *dctx)
{
  dStage_t result; // [sp+14h] [bp+Ch]

  result = dstage_getFrameHeader;
  if ( dctx )
  {
    result = dctx->dStage;
    LZ4F_free(dctx->tmpIn, dctx->cmem);
    LZ4F_free(dctx->tmpOutBuffer, dctx->cmem);
    LZ4F_free(dctx, dctx->cmem);
  }

  return result;
}
