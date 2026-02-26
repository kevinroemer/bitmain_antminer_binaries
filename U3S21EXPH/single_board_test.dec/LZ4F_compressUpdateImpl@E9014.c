size_t __cdecl LZ4F_compressUpdateImpl(
        LZ4F_cctx *cctxPtr,
        void *dstBuffer,
        size_t dstCapacity,
        const void *srcBuffer,
        size_t srcSize,
        const LZ4F_compressOptions_t *compressOptionsPtr,
        LZ4F_blockCompression_t blockCompression)
{
  size_t sizeToCopy; // [sp+2Ch] [bp+1Ch]
  int (*compress)(void *, const char *, char *, int, int, int, const LZ4F_CDict *); // [sp+34h] [bp+24h]
  const BYTE *srcEnd; // [sp+3Ch] [bp+2Ch]
  size_t blockSize; // [sp+40h] [bp+30h]
  LZ4F_lastBlockStatus lastBlockCompressed; // [sp+44h] [bp+34h]
  BYTE *dstPtr; // [sp+48h] [bp+38h]
  const BYTE *srcPtr; // [sp+4Ch] [bp+3Ch]

  blockSize = cctxPtr->maxBlockSize;
  srcPtr = (const BYTE *)srcBuffer;
  srcEnd = (const BYTE *)srcBuffer + srcSize;
  dstPtr = (BYTE *)dstBuffer;
  lastBlockCompressed = notDone;
  compress = LZ4F_selectCompression(
               cctxPtr->prefs.frameInfo.blockMode,
               cctxPtr->prefs.compressionLevel,
               blockCompression);
  if ( cctxPtr->cStage != 1 )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_compressionState_uninitialized);
  }

  if ( LZ4F_compressBound_internal(srcSize, &cctxPtr->prefs, cctxPtr->tmpInSize) > dstCapacity
    || blockCompression == LZ4B_UNCOMPRESSED && dstCapacity < srcSize )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_dstMaxSize_tooSmall);
  }

  if ( cctxPtr->blockCompression != blockCompression )
  {
    dstPtr += LZ4F_flush(cctxPtr, dstBuffer, dstCapacity, compressOptionsPtr);
    cctxPtr->blockCompression = blockCompression;
  }

  if ( !compressOptionsPtr )
  {
    compressOptionsPtr = &k_cOptionsNull;
  }

  if ( cctxPtr->tmpInSize )
  {
    sizeToCopy = blockSize - cctxPtr->tmpInSize;
    if ( sizeToCopy <= srcSize )
    {
      lastBlockCompressed = fromTmpBuffer;
      sub_4B2D8(&cctxPtr->tmpIn[cctxPtr->tmpInSize], srcBuffer, sizeToCopy);
      srcPtr += sizeToCopy;
      dstPtr += LZ4F_makeBlock(
                  dstPtr,
                  cctxPtr->tmpIn,
                  blockSize,
                  compress,
                  cctxPtr->lz4CtxPtr,
                  cctxPtr->prefs.compressionLevel,
                  cctxPtr->cdict,
                  cctxPtr->prefs.frameInfo.blockChecksumFlag);
      if ( cctxPtr->prefs.frameInfo.blockMode == LZ4F_blockLinked )
      {
        cctxPtr->tmpIn += blockSize;
      }

      cctxPtr->tmpInSize = 0;
    }
    else
    {
      sub_4B2D8(&cctxPtr->tmpIn[cctxPtr->tmpInSize], srcBuffer, srcSize);
      srcPtr = srcEnd;
      cctxPtr->tmpInSize += srcSize;
    }
  }

  while ( srcEnd - srcPtr >= blockSize )
  {
    lastBlockCompressed = fromSrcBuffer;
    dstPtr += LZ4F_makeBlock(
                dstPtr,
                srcPtr,
                blockSize,
                compress,
                cctxPtr->lz4CtxPtr,
                cctxPtr->prefs.compressionLevel,
                cctxPtr->cdict,
                cctxPtr->prefs.frameInfo.blockChecksumFlag);
    srcPtr += blockSize;
  }

  if ( cctxPtr->prefs.autoFlush )
  {
    if ( srcPtr < srcEnd )
    {
      lastBlockCompressed = fromSrcBuffer;
      dstPtr += LZ4F_makeBlock(
                  dstPtr,
                  srcPtr,
                  srcEnd - srcPtr,
                  compress,
                  cctxPtr->lz4CtxPtr,
                  cctxPtr->prefs.compressionLevel,
                  cctxPtr->cdict,
                  cctxPtr->prefs.frameInfo.blockChecksumFlag);
      srcPtr = srcEnd;
    }
  }

  if ( cctxPtr->prefs.frameInfo.blockMode == LZ4F_blockLinked && lastBlockCompressed == fromSrcBuffer )
  {
    if ( compressOptionsPtr->stableSrc )
    {
      cctxPtr->tmpIn = cctxPtr->tmpBuff;
    }
    else
    {
      cctxPtr->tmpIn = &cctxPtr->tmpBuff[LZ4F_localSaveDict(cctxPtr)];
    }
  }

  if ( !cctxPtr->prefs.autoFlush && &cctxPtr->tmpIn[blockSize] > &cctxPtr->tmpBuff[cctxPtr->maxBufferSize] )
  {
    cctxPtr->tmpIn = &cctxPtr->tmpBuff[LZ4F_localSaveDict(cctxPtr)];
  }

  if ( srcPtr < srcEnd )
  {
    sub_4B2D8(cctxPtr->tmpIn, srcPtr, srcEnd - srcPtr);
    cctxPtr->tmpInSize = srcEnd - srcPtr;
  }

  if ( cctxPtr->prefs.frameInfo.contentChecksumFlag == LZ4F_contentChecksumEnabled )
  {
    XXH32_update(&cctxPtr->xxh, srcBuffer, srcSize);
  }

  cctxPtr->totalInSize += srcSize;
  return dstPtr - (_BYTE *)dstBuffer;
}
