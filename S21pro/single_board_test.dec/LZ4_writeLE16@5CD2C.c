void __cdecl LZ4_writeLE16(void *memPtr, U16 value)
{
  if ( LZ4_isLittleEndian() )
  {
    LZ4_write16(memPtr, value);
  }
  else
  {
    *(_WORD *)memPtr = value;
  }
}
