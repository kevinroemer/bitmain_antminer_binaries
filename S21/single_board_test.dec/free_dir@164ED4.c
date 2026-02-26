void __fastcall free_dir(int a1)
{
  int v1; // r4

  v1 = *(_DWORD *)(a1 + 12);
  OPENSSL_sk_pop_free(*(_DWORD *)(v1 + 4), by_dir_entry_free);
  BUF_MEM_free(*(_DWORD *)v1);
  CRYPTO_THREAD_lock_free(*(pthread_rwlock_t **)(v1 + 8));
  CRYPTO_free((void *)v1);
}
