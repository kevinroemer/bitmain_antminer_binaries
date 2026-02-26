size_t __cdecl LZ4F_compressBegin_usingCDict(
        LZ4F_cctx *cctxPtr,
        void *dstBuffer,
        size_t dstCapacity,
        const LZ4F_CDict *cdict,
        const LZ4F_preferences_t *preferencesPtr)
{
  LZ4F_blockMode_t blockMode; // r1
  LZ4F_contentChecksum_t contentChecksumFlag; // r2
  LZ4F_frameType_t frameType; // r3
  int contentSize_high; // r1
  unsigned int dictID; // r2
  LZ4F_blockChecksum_t blockChecksumFlag; // r3
  unsigned int autoFlush; // r1
  unsigned int favorDecSpeed; // r2
  unsigned int v14; // r3
  unsigned int v15; // r1
  U16 v16; // r3
  size_t v17; // r3
  int v18; // r3
  BYTE *v19; // r2
  char v20; // r3
  BYTE *v21; // r3
  BYTE v22; // r0
  LZ4F_preferences_t prefNull; // [sp+18h] [bp+10h] BYREF
  BYTE *headerStart; // [sp+54h] [bp+4Ch]
  size_t requiredBuffSize; // [sp+58h] [bp+50h]
  int allocatedSize; // [sp+5Ch] [bp+54h]
  int requiredSize; // [sp+60h] [bp+58h]
  U16 ctxTypeID; // [sp+66h] [bp+5Eh]
  BYTE *dstStart; // [sp+68h] [bp+60h]
  BYTE *dstPtr; // [sp+6Ch] [bp+64h]

  memset(&prefNull, 0, sizeof(prefNull));
  dstStart = (BYTE *)dstBuffer;
  dstPtr = (BYTE *)dstBuffer;
  if ( dstCapacity < 19 )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_dstMaxSize_tooSmall);
  }

  if ( !preferencesPtr )
  {
    preferencesPtr = &prefNull;
  }

  blockMode = preferencesPtr->frameInfo.blockMode;
  contentChecksumFlag = preferencesPtr->frameInfo.contentChecksumFlag;
  frameType = preferencesPtr->frameInfo.frameType;
  cctxPtr->prefs.frameInfo.blockSizeID = preferencesPtr->frameInfo.blockSizeID;
  cctxPtr->prefs.frameInfo.blockMode = blockMode;
  cctxPtr->prefs.frameInfo.contentChecksumFlag = contentChecksumFlag;
  cctxPtr->prefs.frameInfo.frameType = frameType;
  contentSize_high = HIDWORD(preferencesPtr->frameInfo.contentSize);
  dictID = preferencesPtr->frameInfo.dictID;
  blockChecksumFlag = preferencesPtr->frameInfo.blockChecksumFlag;
  LODWORD(cctxPtr->prefs.frameInfo.contentSize) = preferencesPtr->frameInfo.contentSize;
  HIDWORD(cctxPtr->prefs.frameInfo.contentSize) = contentSize_high;
  cctxPtr->prefs.frameInfo.dictID = dictID;
  cctxPtr->prefs.frameInfo.blockChecksumFlag = blockChecksumFlag;
  autoFlush = preferencesPtr->autoFlush;
  favorDecSpeed = preferencesPtr->favorDecSpeed;
  v14 = preferencesPtr->reserved[0];
  cctxPtr->prefs.compressionLevel = preferencesPtr->compressionLevel;
  cctxPtr->prefs.autoFlush = autoFlush;
  cctxPtr->prefs.favorDecSpeed = favorDecSpeed;
  cctxPtr->prefs.reserved[0] = v14;
  v15 = preferencesPtr->reserved[2];
  cctxPtr->prefs.reserved[1] = preferencesPtr->reserved[1];
  cctxPtr->prefs.reserved[2] = v15;
  if ( cctxPtr->prefs.compressionLevel > 2 )
  {
    v16 = 2;
  }
  else
  {
    v16 = 1;
  }

  ctxTypeID = v16;
  requiredSize = ctxTypeID_to_size(v16);
  allocatedSize = ctxTypeID_to_size(cctxPtr->lz4CtxAlloc);
  if ( allocatedSize >= requiredSize )
  {
    if ( ctxTypeID != cctxPtr->lz4CtxState )
    {
      if ( cctxPtr->prefs.compressionLevel > 2 )
      {
        LZ4_initStreamHC(cctxPtr->lz4CtxPtr, 262200u);
        LZ4_setCompressionLevel((LZ4_streamHC_t *)cctxPtr->lz4CtxPtr, cctxPtr->prefs.compressionLevel);
      }
      else
      {
        LZ4_initStream(cctxPtr->lz4CtxPtr, 16416u);
      }

      cctxPtr->lz4CtxState = ctxTypeID;
    }
  }
  else
  {
    LZ4F_free(cctxPtr->lz4CtxPtr, cctxPtr->cmem);
    if ( cctxPtr->prefs.compressionLevel > 2 )
    {
      cctxPtr->lz4CtxPtr = LZ4F_malloc(262200u, cctxPtr->cmem);
      if ( cctxPtr->lz4CtxPtr )
      {
        LZ4_initStreamHC(cctxPtr->lz4CtxPtr, 262200u);
      }
    }
    else
    {
      cctxPtr->lz4CtxPtr = LZ4F_malloc(16416u, cctxPtr->cmem);
      if ( cctxPtr->lz4CtxPtr )
      {
        LZ4_initStream(cctxPtr->lz4CtxPtr, 16416u);
      }
    }

    if ( !cctxPtr->lz4CtxPtr )
    {
      return LZ4F_returnErrorCode(LZ4F_ERROR_allocation_failed);
    }

    cctxPtr->lz4CtxAlloc = ctxTypeID;
    cctxPtr->lz4CtxState = ctxTypeID;
  }

  if ( cctxPtr->prefs.frameInfo.blockSizeID == LZ4F_default )
  {
    cctxPtr->prefs.frameInfo.blockSizeID = LZ4F_max64KB;
  }

  cctxPtr->maxBlockSize = LZ4F_getBlockSize(cctxPtr->prefs.frameInfo.blockSizeID);
  if ( preferencesPtr->autoFlush )
  {
    if ( cctxPtr->prefs.frameInfo.blockMode )
    {
      v17 = 0;
    }
    else
    {
      v17 = 65536;
    }
  }
  else
  {
    if ( cctxPtr->prefs.frameInfo.blockMode )
    {
      v18 = 0;
    }
    else
    {
      v18 = 131072;
    }

    v17 = v18 + cctxPtr->maxBlockSize;
  }

  requiredBuffSize = v17;
  if ( cctxPtr->maxBufferSize < v17 )
  {
    cctxPtr->maxBufferSize = 0;
    LZ4F_free(cctxPtr->tmpBuff, cctxPtr->cmem);
    cctxPtr->tmpBuff = (BYTE *)LZ4F_calloc(requiredBuffSize, cctxPtr->cmem);
    if ( !cctxPtr->tmpBuff )
    {
      return LZ4F_returnErrorCode(LZ4F_ERROR_allocation_failed);
    }

    cctxPtr->maxBufferSize = requiredBuffSize;
  }

  cctxPtr->tmpIn = cctxPtr->tmpBuff;
  cctxPtr->tmpInSize = 0;
  XXH32_reset(&cctxPtr->xxh, 0);
  cctxPtr->cdict = cdict;
  if ( cctxPtr->prefs.frameInfo.blockMode == LZ4F_blockLinked )
  {
    LZ4F_initStream(cctxPtr->lz4CtxPtr, cdict, cctxPtr->prefs.compressionLevel, LZ4F_blockLinked);
  }

  if ( preferencesPtr->compressionLevel > 2 )
  {
    LZ4_favorDecompressionSpeed((LZ4_streamHC_t *)cctxPtr->lz4CtxPtr, preferencesPtr->favorDecSpeed);
  }

  LZ4F_writeLE32(dstPtr, 407708164u);
  dstPtr += 4;
  headerStart = dstPtr;
  v19 = dstPtr++;
  if ( cctxPtr->prefs.frameInfo.contentSize )
  {
    v20 = 8;
  }
  else
  {
    v20 = 0;
  }

  *v19 = 4 * (cctxPtr->prefs.frameInfo.contentChecksumFlag & 1)
       + v20
       + 16 * (cctxPtr->prefs.frameInfo.blockChecksumFlag & 1)
       + 32 * (cctxPtr->prefs.frameInfo.blockMode & 1)
       + (cctxPtr->prefs.frameInfo.dictID != 0)
       + 64;
  v21 = dstPtr++;
  *v21 = 16 * (cctxPtr->prefs.frameInfo.blockSizeID & 7);
  if ( cctxPtr->prefs.frameInfo.contentSize )
  {
    LZ4F_writeLE64(dstPtr, cctxPtr->prefs.frameInfo.contentSize);
    dstPtr += 8;
    LODWORD(cctxPtr->totalInSize) = 0;
    HIDWORD(cctxPtr->totalInSize) = 0;
  }

  if ( cctxPtr->prefs.frameInfo.dictID )
  {
    LZ4F_writeLE32(dstPtr, cctxPtr->prefs.frameInfo.dictID);
    dstPtr += 4;
  }

  v22 = LZ4F_headerChecksum(headerStart, dstPtr - headerStart);
  *dstPtr++ = v22;
  cctxPtr->cStage = 1;
  return dstPtr - dstStart;
}
