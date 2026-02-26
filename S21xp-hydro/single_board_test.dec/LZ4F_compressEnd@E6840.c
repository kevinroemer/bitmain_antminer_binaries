size_t __cdecl LZ4F_compressEnd(
        LZ4F_cctx *cctxPtr,
        void *dstBuffer,
        size_t dstCapacity,
        const LZ4F_compressOptions_t *compressOptionsPtr)
{
  size_t dstCapacityb; // [sp+4h] [bp+4h]
  U32 xxh; // [sp+10h] [bp+10h]
  size_t flushSize; // [sp+14h] [bp+14h]
  BYTE *dstPtra; // [sp+1Ch] [bp+1Ch]
  BYTE *dstPtrb; // [sp+1Ch] [bp+1Ch]

  flushSize = LZ4F_flush(cctxPtr, dstBuffer, dstCapacity, compressOptionsPtr);
  if ( LZ4F_isError(flushSize) )
  {
    return flushSize;
  }

  dstPtra = (BYTE *)dstBuffer + flushSize;
  dstCapacityb = dstCapacity - flushSize;
  if ( dstCapacityb <= 3 )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_dstMaxSize_tooSmall);
  }

  LZ4F_writeLE32(dstPtra, 0);
  dstPtrb = dstPtra + 4;
  if ( cctxPtr->prefs.frameInfo.contentChecksumFlag == LZ4F_contentChecksumEnabled )
  {
    xxh = XXH32_digest(&cctxPtr->xxh);
    if ( dstCapacityb <= 7 )
    {
      return LZ4F_returnErrorCode(LZ4F_ERROR_dstMaxSize_tooSmall);
    }

    LZ4F_writeLE32(dstPtrb, xxh);
    dstPtrb += 4;
  }

  cctxPtr->cStage = 0;
  cctxPtr->maxBufferSize = 0;
  if ( !cctxPtr->prefs.frameInfo.contentSize || cctxPtr->prefs.frameInfo.contentSize == cctxPtr->totalInSize )
  {
    return dstPtrb - (_BYTE *)dstBuffer;
  }
  else
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_frameSize_wrong);
  }
}
