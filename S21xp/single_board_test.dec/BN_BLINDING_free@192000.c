void __fastcall BN_BLINDING_free(int a1)
{
  if ( a1 )
  {
    BN_free(*(_DWORD *)a1);
    BN_free(*(_DWORD *)(a1 + 4));
    BN_free(*(_DWORD *)(a1 + 8));
    BN_free(*(_DWORD *)(a1 + 12));
    CRYPTO_THREAD_lock_free(*(pthread_rwlock_t **)(a1 + 36));
    CRYPTO_free((void *)a1);
  }
}
