void __cdecl XXH64_canonicalFromHash(XXH64_canonical_t *dst, XXH64_hash_t hash)
{
  XXH64_hash_t hasha; // [sp+0h] [bp+0h] BYREF
  XXH64_canonical_t *dsta; // [sp+Ch] [bp+Ch]

  dsta = dst;
  hasha = hash;
  if ( XXH_isLittleEndian() )
  {
    hasha = __PAIR64__(bswap32(hasha), bswap32(HIDWORD(hasha)));
  }

  memcpy(dsta, &hasha, sizeof(XXH64_canonical_t));
}
