void __cdecl LZ4F_resetDecompressionContext(LZ4F_dctx *dctx)
{
  dctx->dStage = dstage_getFrameHeader;
  dctx->dict = nullptr;
  dctx->dictSize = 0;
  dctx->skipChecksum = 0;
}
