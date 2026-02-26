size_t __cdecl LZ4F_compressBound_internal(
        size_t srcSize,
        const LZ4F_preferences_t *preferencesPtr,
        size_t alreadyBuffered)
{
  const LZ4F_preferences_t *p_prefsNull; // r3
  size_t v4; // r3
  size_t v5; // r3
  LZ4F_preferences_t prefsNull; // [sp+10h] [bp+10h] BYREF
  size_t blockCRCSize; // [sp+50h] [bp+50h]
  unsigned int nbBlocks; // [sp+54h] [bp+54h]
  size_t lastBlockSize; // [sp+58h] [bp+58h]
  size_t partialBlockSize; // [sp+5Ch] [bp+5Ch]
  unsigned int nbFullBlocks; // [sp+60h] [bp+60h]
  size_t maxSrcSize; // [sp+64h] [bp+64h]
  size_t bufferedSize; // [sp+68h] [bp+68h]
  size_t maxBuffered; // [sp+6Ch] [bp+6Ch]
  size_t blockSize; // [sp+70h] [bp+70h]
  LZ4F_blockSizeID_t blockID; // [sp+74h] [bp+74h]
  U32 flush; // [sp+78h] [bp+78h]
  const LZ4F_preferences_t *prefsPtr; // [sp+7Ch] [bp+7Ch]

  prefsNull.frameInfo.blockSizeID = LZ4F_default;
  prefsNull.frameInfo.blockMode = LZ4F_blockLinked;
  memset(&prefsNull.frameInfo.frameType, 0, 16);
  memset(&prefsNull.compressionLevel, 0, 24);
  prefsNull.frameInfo.contentChecksumFlag = LZ4F_contentChecksumEnabled;
  prefsNull.frameInfo.blockChecksumFlag = LZ4F_blockChecksumEnabled;
  if ( preferencesPtr )
  {
    p_prefsNull = preferencesPtr;
  }
  else
  {
    p_prefsNull = &prefsNull;
  }

  prefsPtr = p_prefsNull;
  flush = p_prefsNull->autoFlush | (srcSize == 0);
  blockID = p_prefsNull->frameInfo.blockSizeID;
  blockSize = LZ4F_getBlockSize(blockID);
  maxBuffered = blockSize - 1;
  v4 = alreadyBuffered;
  if ( alreadyBuffered >= blockSize - 1 )
  {
    v4 = maxBuffered;
  }

  bufferedSize = v4;
  maxSrcSize = v4 + srcSize;
  nbFullBlocks = (v4 + srcSize) / blockSize;
  partialBlockSize = (v4 + srcSize) & (blockSize - 1);
  if ( flush )
  {
    v5 = partialBlockSize;
  }
  else
  {
    v5 = 0;
  }

  lastBlockSize = v5;
  nbBlocks = nbFullBlocks + (v5 != 0);
  blockCRCSize = 4 * prefsPtr->frameInfo.blockChecksumFlag;
  return 4 * prefsPtr->frameInfo.contentChecksumFlag + 4 + nbBlocks * (blockCRCSize + 4) + nbFullBlocks * blockSize + v5;
}
