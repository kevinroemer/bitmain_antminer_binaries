int *__fastcall BN_MONT_CTX_set_locked(int **a1, int a2, int **a3, int a4)
{
  int *v8; // r4
  int *v10; // r0

  CRYPTO_THREAD_read_lock(a2);
  v8 = *a1;
  CRYPTO_THREAD_unlock(a2);
  if ( v8 )
  {
    return v8;
  }

  v10 = BN_MONT_CTX_new();
  v8 = v10;
  if ( !v10 )
  {
    return v8;
  }

  if ( BN_MONT_CTX_set((int)v10, a3, a4) )
  {
    CRYPTO_THREAD_write_lock(a2);
    if ( *a1 )
    {
      BN_MONT_CTX_free(v8);
      v8 = *a1;
    }
    else
    {
      *a1 = v8;
    }

    CRYPTO_THREAD_unlock(a2);
    return v8;
  }
  else
  {
    BN_MONT_CTX_free(v8);
    return nullptr;
  }
}
