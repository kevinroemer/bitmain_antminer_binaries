U64 __cdecl XXH_readBE64(const void *ptr)
{
  U64 v1; // r0

  if ( !XXH_isLittleEndian() )
  {
    return XXH_read64(ptr);
  }

  v1 = XXH_read64(ptr);
  return __PAIR64__(bswap32(v1), bswap32(HIDWORD(v1)));
}
