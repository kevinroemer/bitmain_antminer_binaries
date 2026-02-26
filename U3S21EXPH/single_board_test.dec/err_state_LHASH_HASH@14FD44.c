int __fastcall err_state_LHASH_HASH(int a1)
{
  return 13 * CRYPTO_THREADID_hash(a1);
}
