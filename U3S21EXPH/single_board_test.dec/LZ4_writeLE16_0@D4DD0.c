void __cdecl LZ4_writeLE16_0(void *memPtr, U16 value)
{
  if ( LZ4_isLittleEndian_0() )
  {
    LZ4_write16_0(memPtr, value);
  }
  else
  {
    *(_WORD *)memPtr = value;
  }
}
