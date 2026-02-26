char *__cdecl LZ4_slideInputBufferHC(void *LZ4HC_Data)
{
  char *bufferStart; // [sp+8h] [bp+8h]

  bufferStart = (char *)(*((_DWORD *)LZ4HC_Data + 65540)
                       - *((_DWORD *)LZ4HC_Data + 65539)
                       + *((_DWORD *)LZ4HC_Data + 65537));
  LZ4_resetStreamHC_fast((LZ4_streamHC_t *)LZ4HC_Data, *((__int16 *)LZ4HC_Data + 131084));
  return bufferStart;
}
