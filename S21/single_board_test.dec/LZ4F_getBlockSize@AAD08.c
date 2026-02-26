size_t __cdecl LZ4F_getBlockSize(LZ4F_blockSizeID_t blockSizeID)
{
  LZ4F_blockSizeID_t blockSizeIDa; // [sp+4h] [bp+4h]

  blockSizeIDa = blockSizeID;
  if ( blockSizeID == LZ4F_default )
  {
    blockSizeIDa = LZ4F_max64KB;
  }

  if ( (unsigned int)blockSizeIDa > 3 && (unsigned int)blockSizeIDa <= LZ4F_max4MB )
  {
    return blockSizes_5743[blockSizeIDa - 4];
  }
  else
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_maxBlockSize_invalid);
  }
}
