int __fastcall new_dir(int a1)
{
  int *v2; // r4
  int v3; // r0
  int v4; // r2
  pthread_rwlock_t *v5; // r0

  v2 = (int *)CRYPTO_malloc((void *)12);
  if ( v2 )
  {
    v3 = BUF_MEM_new();
    v4 = 103;
    *v2 = v3;
    if ( v3 )
    {
      v2[1] = 0;
      v5 = CRYPTO_THREAD_lock_new();
      v2[2] = (int)v5;
      if ( v5 )
      {
        *(_DWORD *)(a1 + 12) = v2;
        return 1;
      }

      BUF_MEM_free(*v2);
      v4 = 110;
    }

    ERR_put_error(11, 153, 65, (int)"crypto/x509/by_dir.c", v4);
    CRYPTO_free(v2);
    return 0;
  }
  else
  {
    ERR_put_error(11, 153, 65, (int)"crypto/x509/by_dir.c", 98);
    return 0;
  }
}
