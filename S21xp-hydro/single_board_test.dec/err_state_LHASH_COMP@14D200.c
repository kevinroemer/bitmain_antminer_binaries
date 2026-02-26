// attributes: thunk
int __fastcall err_state_LHASH_COMP(const void *a1, const void *a2)
{
  return CRYPTO_THREADID_cmp(a1, a2);
}
