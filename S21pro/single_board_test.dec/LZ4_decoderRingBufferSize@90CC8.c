int __cdecl LZ4_decoderRingBufferSize(int maxBlockSize)
{
  int maxBlockSizea; // [sp+4h] [bp+4h]

  maxBlockSizea = maxBlockSize;
  if ( maxBlockSize < 0 )
  {
    return 0;
  }

  if ( maxBlockSize > 2113929216 )
  {
    return 0;
  }

  if ( maxBlockSize <= 15 )
  {
    maxBlockSizea = 16;
  }

  return maxBlockSizea + 65550;
}
