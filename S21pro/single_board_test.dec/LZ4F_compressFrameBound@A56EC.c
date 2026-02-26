size_t __cdecl LZ4F_compressFrameBound(size_t srcSize, const LZ4F_preferences_t *preferencesPtr)
{
  LZ4F_blockMode_t blockMode; // r1
  LZ4F_contentChecksum_t contentChecksumFlag; // r2
  LZ4F_frameType_t frameType; // r3
  int contentSize_high; // r1
  unsigned int dictID; // r2
  LZ4F_blockChecksum_t blockChecksumFlag; // r3
  unsigned int autoFlush; // r1
  unsigned int favorDecSpeed; // r2
  unsigned int v10; // r3
  unsigned int v11; // r1
  size_t v12; // r0
  LZ4F_preferences_t prefs; // [sp+8h] [bp+8h] BYREF
  size_t headerSize; // [sp+44h] [bp+44h]

  headerSize = 19;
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
    v10 = preferencesPtr->reserved[0];
    prefs.compressionLevel = preferencesPtr->compressionLevel;
    prefs.autoFlush = autoFlush;
    prefs.favorDecSpeed = favorDecSpeed;
    prefs.reserved[0] = v10;
    v11 = preferencesPtr->reserved[2];
    prefs.reserved[1] = preferencesPtr->reserved[1];
    prefs.reserved[2] = v11;
  }
  else
  {
    memset(&prefs, 0, sizeof(prefs));
  }

  prefs.autoFlush = 1;
  v12 = LZ4F_compressBound_internal(srcSize, &prefs, 0);
  return headerSize + v12;
}
