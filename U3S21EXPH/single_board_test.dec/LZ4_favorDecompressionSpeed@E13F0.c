void __cdecl LZ4_favorDecompressionSpeed(LZ4_streamHC_t *LZ4_streamHCPtr, int favor)
{
  LZ4_streamHCPtr->minStateSize[262170] = favor != 0;
}
