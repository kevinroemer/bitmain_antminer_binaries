void __fastcall dynamic_data_ctx_free_func(int a1, void *a2)
{
  if ( a2 )
  {
    DSO_free(*(_DWORD **)a2);
    CRYPTO_free(*((void **)a2 + 3));
    CRYPTO_free(*((void **)a2 + 5));
    OPENSSL_sk_pop_free(*((_DWORD *)a2 + 10), (void (__fastcall *)(int))int_free_str);
    CRYPTO_free(a2);
  }
}
