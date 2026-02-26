int __fastcall CRYPTO_THREADID_cmp(const void *a1, const void *a2)
{
  return j_memcmp(a1, a2, 8u);
}
