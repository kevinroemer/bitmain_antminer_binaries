U32 __cdecl XXH_readBE32(const void *ptr)
{
  if ( XXH_isLittleEndian() )
  {
    return bswap32(XXH_read32(ptr));
  }
  else
  {
    return XXH_read32(ptr);
  }
}
