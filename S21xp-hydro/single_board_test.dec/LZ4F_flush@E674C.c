size_t __cdecl LZ4F_flush(
        LZ4F_cctx *cctxPtr,
        void *dstBuffer,
        size_t dstCapacity,
        const LZ4F_compressOptions_t *compressOptionsPtr)
{
  compressFunc_t compress; // [sp+24h] [bp+14h]
  BYTE *dstPtra; // [sp+28h] [bp+18h]

  if ( !cctxPtr->tmpInSize )
  {
    return 0;
  }

  if ( cctxPtr->cStage != 1 )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_compressionState_uninitialized);
  }

  if ( cctxPtr->tmpInSize + 8 > dstCapacity )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_dstMaxSize_tooSmall);
  }

  compress = LZ4F_selectCompression(
               cctxPtr->prefs.frameInfo.blockMode,
               cctxPtr->prefs.compressionLevel,
               cctxPtr->blockCompression);
  dstPtra = (BYTE *)dstBuffer
          + LZ4F_makeBlock(
              dstBuffer,
              cctxPtr->tmpIn,
              cctxPtr->tmpInSize,
              compress,
              cctxPtr->lz4CtxPtr,
              cctxPtr->prefs.compressionLevel,
              cctxPtr->cdict,
              cctxPtr->prefs.frameInfo.blockChecksumFlag);
  if ( cctxPtr->prefs.frameInfo.blockMode == LZ4F_blockLinked )
  {
    cctxPtr->tmpIn += cctxPtr->tmpInSize;
  }

  cctxPtr->tmpInSize = 0;
  if ( &cctxPtr->tmpIn[cctxPtr->maxBlockSize] > &cctxPtr->tmpBuff[cctxPtr->maxBufferSize] )
  {
    cctxPtr->tmpIn = &cctxPtr->tmpBuff[LZ4F_localSaveDict(cctxPtr)];
  }

  return dstPtra - (_BYTE *)dstBuffer;
}
