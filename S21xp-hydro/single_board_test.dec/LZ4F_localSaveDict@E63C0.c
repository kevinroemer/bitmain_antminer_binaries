int __cdecl LZ4F_localSaveDict(LZ4F_cctx_t *cctxPtr)
{
  if ( cctxPtr->prefs.compressionLevel > 2 )
  {
    return LZ4_saveDictHC((LZ4_streamHC_t *)cctxPtr->lz4CtxPtr, (char *)cctxPtr->tmpBuff, 65536);
  }
  else
  {
    return LZ4_saveDict((LZ4_stream_t *)cctxPtr->lz4CtxPtr, (char *)cctxPtr->tmpBuff, 65536);
  }
}
