void __cdecl XXH32_canonicalFromHash(XXH32_canonical_t *dst, XXH32_hash_t hash)
{
  XXH32_hash_t hasha; // [sp+0h] [bp+0h] BYREF
  XXH32_canonical_t *dsta; // [sp+4h] [bp+4h]

  dsta = dst;
  hasha = hash;
  if ( XXH_isLittleEndian() )
  {
    hasha = bswap32(hasha);
  }

  memcpy(dsta, &hasha, sizeof(XXH32_canonical_t));
}
