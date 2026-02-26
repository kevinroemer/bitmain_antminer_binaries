void __fastcall policy_cache_free(_DWORD *a1)
{
  if ( a1 )
  {
    policy_data_free(*a1);
    OPENSSL_sk_pop_free(a1[1], (void (__fastcall *)(int))policy_data_free);
    CRYPTO_free(a1);
  }
}
