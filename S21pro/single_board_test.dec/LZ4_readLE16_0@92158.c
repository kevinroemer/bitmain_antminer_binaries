U16 __cdecl LZ4_readLE16_0(const void *memPtr)
{
  if ( LZ4_isLittleEndian_0() )
  {
    return LZ4_read16_0(memPtr);
  }
  else
  {
    return (*((unsigned __int8 *)memPtr + 1) << 8) + *(unsigned __int8 *)memPtr;
  }
}
