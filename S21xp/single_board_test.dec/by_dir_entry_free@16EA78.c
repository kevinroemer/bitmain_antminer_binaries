void __fastcall by_dir_entry_free(int a1)
{
  CRYPTO_free(*(void **)a1);
  OPENSSL_sk_pop_free(*(_DWORD *)(a1 + 8), (void (__fastcall *)(int))by_dir_hash_free);
  CRYPTO_free((void *)a1);
}
