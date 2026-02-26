void *X509_STORE_new()
{
  void *v0; // r4
  void **v1; // r0
  int v2; // r2
  void **v3; // r0
  int v4; // r0
  int v5; // r0
  pthread_rwlock_t *v6; // r0

  v0 = CRYPTO_zalloc((void *)76);
  if ( v0 )
  {
    v1 = OPENSSL_sk_new(x509_object_cmp);
    v2 = 169;
    *((_DWORD *)v0 + 1) = v1;
    if ( v1 )
    {
      *(_DWORD *)v0 = 1;
      v3 = OPENSSL_sk_new_null();
      v2 = 174;
      *((_DWORD *)v0 + 2) = v3;
      if ( v3 )
      {
        v4 = X509_VERIFY_PARAM_new();
        v2 = 179;
        *((_DWORD *)v0 + 3) = v4;
        if ( v4 )
        {
          v5 = CRYPTO_new_ex_data(4u, (int)v0, (_DWORD *)v0 + 16);
          v2 = 183;
          if ( v5 )
          {
            v6 = CRYPTO_THREAD_lock_new();
            *((_DWORD *)v0 + 18) = v6;
            if ( v6 )
            {
              __dmb(11u);
              *((_DWORD *)v0 + 17) = 1;
              __dmb(11u);
              return v0;
            }

            v2 = 189;
          }
        }
      }
    }

    ERR_put_error(11, 158, 65, (int)"crypto/x509/x509_lu.c", v2);
    X509_VERIFY_PARAM_free(*((_DWORD *)v0 + 3));
    OPENSSL_sk_free(*((void ***)v0 + 1));
    OPENSSL_sk_free(*((void ***)v0 + 2));
    CRYPTO_free(v0);
    return nullptr;
  }
  else
  {
    ERR_put_error(11, 158, 65, (int)"crypto/x509/x509_lu.c", 165);
    return nullptr;
  }
}
