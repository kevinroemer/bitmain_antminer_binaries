LZ4F_blockSizeID_t __cdecl LZ4F_optimalBSID(const LZ4F_blockSizeID_t requestedBSID, const size_t srcSize)
{
  size_t maxBlockSize; // [sp+8h] [bp+8h]
  LZ4F_blockSizeID_t proposedBSID; // [sp+Ch] [bp+Ch]

  proposedBSID = LZ4F_max64KB;
  maxBlockSize = 65536;
  while ( requestedBSID > (unsigned int)proposedBSID )
  {
    if ( srcSize <= maxBlockSize )
    {
      return proposedBSID;
    }

    ++proposedBSID;
    maxBlockSize *= 4;
  }

  return requestedBSID;
}
