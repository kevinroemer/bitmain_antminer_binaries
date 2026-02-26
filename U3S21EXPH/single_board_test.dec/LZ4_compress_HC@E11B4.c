int __cdecl LZ4_compress_HC(const char *src, char *dst, int srcSize, int dstCapacity, int compressionLevel)
{
  int cSize; // [sp+18h] [bp+10h]
  LZ4_streamHC_t *statePtr; // [sp+1Ch] [bp+14h]

  statePtr = (LZ4_streamHC_t *)sub_4B468(262200u);
  if ( !statePtr )
  {
    return 0;
  }

  cSize = LZ4_compress_HC_extStateHC(statePtr, src, dst, srcSize, dstCapacity, compressionLevel);
  free(statePtr);
  return cSize;
}
