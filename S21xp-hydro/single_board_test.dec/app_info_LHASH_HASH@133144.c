int __fastcall app_info_LHASH_HASH(int a1)
{
  unsigned int v1; // r0

  v1 = CRYPTO_THREADID_hash(a1);
  return 7 * (v1 >> 14) + 251 * (v1 >> 4) + 17851 * v1;
}
