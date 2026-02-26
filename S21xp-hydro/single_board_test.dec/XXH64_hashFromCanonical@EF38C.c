XXH64_hash_t __cdecl XXH64_hashFromCanonical(const XXH64_canonical_t *src)
{
  return XXH_readBE64(src);
}
