void __fastcall UI_free(void *a1)
{
  if ( a1 )
  {
    if ( (*((_DWORD *)a1 + 4) & 2) != 0 )
    {
      (*(void (__fastcall **)(void *, _DWORD))(*(_DWORD *)a1 + 28))(a1, *((_DWORD *)a1 + 2));
    }

    OPENSSL_sk_pop_free(*((_DWORD *)a1 + 1), (void (__fastcall *)(int))free_string);
    CRYPTO_free_ex_data(11u, (int)a1, (_DWORD *)a1 + 3);
    CRYPTO_THREAD_lock_free(*((pthread_rwlock_t **)a1 + 5));
    CRYPTO_free(a1);
  }
}
