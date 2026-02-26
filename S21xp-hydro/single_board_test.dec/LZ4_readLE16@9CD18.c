U16 __cdecl LZ4_readLE16(const void *memPtr)
{
  if ( LZ4_isLittleEndian() )
  {
    return LZ4_read16(memPtr);
  }
  else
  {
    return (*((unsigned __int8 *)memPtr + 1) << 8) + *(unsigned __int8 *)memPtr;
  }
}
