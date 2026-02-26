size_t __cdecl LZ4F_compressFrame_usingCDict(
        LZ4F_cctx *cctx,
        void *dstBuffer,
        size_t dstCapacity,
        const void *srcBuffer,
        size_t srcSize,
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
  unsigned int v15; // r3
  unsigned int v16; // r1
  LZ4F_compressOptions_t options; // [sp+18h] [bp+10h] BYREF
  LZ4F_preferences_t prefs; // [sp+28h] [bp+20h] BYREF
  size_t tailSize; // [sp+60h] [bp+58h]
  size_t cSize; // [sp+64h] [bp+5Ch]
  size_t headerSize; // [sp+68h] [bp+60h]
  BYTE *dstEnd; // [sp+6Ch] [bp+64h]
  BYTE *dstPtr; // [sp+70h] [bp+68h]
  BYTE *dstStart; // [sp+74h] [bp+6Ch]

  dstStart = (BYTE *)dstBuffer;
  dstPtr = (BYTE *)dstBuffer;
  dstEnd = (BYTE *)dstBuffer + dstCapacity;
  if ( preferencesPtr )
  {
    blockMode = preferencesPtr->frameInfo.blockMode;
    contentChecksumFlag = preferencesPtr->frameInfo.contentChecksumFlag;
    frameType = preferencesPtr->frameInfo.frameType;
    prefs.frameInfo.blockSizeID = preferencesPtr->frameInfo.blockSizeID;
    prefs.frameInfo.blockMode = blockMode;
    prefs.frameInfo.contentChecksumFlag = contentChecksumFlag;
    prefs.frameInfo.frameType = frameType;
    contentSize_high = HIDWORD(preferencesPtr->frameInfo.contentSize);
    dictID = preferencesPtr->frameInfo.dictID;
    blockChecksumFlag = preferencesPtr->frameInfo.blockChecksumFlag;
    LODWORD(prefs.frameInfo.contentSize) = preferencesPtr->frameInfo.contentSize;
    HIDWORD(prefs.frameInfo.contentSize) = contentSize_high;
    prefs.frameInfo.dictID = dictID;
    prefs.frameInfo.blockChecksumFlag = blockChecksumFlag;
    autoFlush = preferencesPtr->autoFlush;
    favorDecSpeed = preferencesPtr->favorDecSpeed;
    v15 = preferencesPtr->reserved[0];
    prefs.compressionLevel = preferencesPtr->compressionLevel;
    prefs.autoFlush = autoFlush;
    prefs.favorDecSpeed = favorDecSpeed;
    prefs.reserved[0] = v15;
    v16 = preferencesPtr->reserved[2];
    prefs.reserved[1] = preferencesPtr->reserved[1];
    prefs.reserved[2] = v16;
  }
  else
  {
    memset(&prefs, 0, sizeof(prefs));
  }

  if ( prefs.frameInfo.contentSize )
  {
    prefs.frameInfo.contentSize = srcSize;
  }

  prefs.frameInfo.blockSizeID = LZ4F_optimalBSID((const LZ4F_blockSizeID_t)prefs.frameInfo.blockSizeID, srcSize);
  prefs.autoFlush = 1;
  if ( LZ4F_getBlockSize(prefs.frameInfo.blockSizeID) >= srcSize )
  {
    prefs.frameInfo.blockMode = LZ4F_blockIndependent;
  }

  memset(&options, 0, sizeof(options));
  options.stableSrc = 1;
  if ( LZ4F_compressFrameBound(srcSize, &prefs) > dstCapacity )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_dstMaxSize_tooSmall);
  }

  headerSize = LZ4F_compressBegin_usingCDict(cctx, dstBuffer, dstCapacity, cdict, &prefs);
  if ( LZ4F_isError(headerSize) )
  {
    return headerSize;
  }

  dstPtr += headerSize;
  cSize = LZ4F_compressUpdate(cctx, dstPtr, dstEnd - dstPtr, srcBuffer, srcSize, &options);
  if ( LZ4F_isError(cSize) )
  {
    return cSize;
  }

  dstPtr += cSize;
  tailSize = LZ4F_compressEnd(cctx, dstPtr, dstEnd - dstPtr, &options);
  if ( LZ4F_isError(tailSize) )
  {
    return tailSize;
  }

  dstPtr += tailSize;
  return dstPtr - dstStart;
}
