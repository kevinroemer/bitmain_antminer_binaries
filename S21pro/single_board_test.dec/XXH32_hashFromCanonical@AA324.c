XXH32_hash_t __cdecl XXH32_hashFromCanonical(const XXH32_canonical_t *src)
{
  return XXH_readBE32(src);
}
