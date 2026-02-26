void __fastcall by_dir_entry_free(void **ptr)
{
  void *v2; // r0
  int *v3; // r0

  v2 = *ptr;
  if ( v2 )
  {
    CRYPTO_free(v2);
  }

  v3 = (int *)ptr[2];
  if ( v3 )
  {
    sk_pop_free(v3, (void (__fastcall *)(int))by_dir_hash_free);
  }

  CRYPTO_free(ptr);
}
