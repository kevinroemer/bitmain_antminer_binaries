_DWORD *DSO_new()
{
  int v0; // r0
  _DWORD *v1; // r4
  int v2; // r0
  int v3; // r5
  _DWORD *result; // r0
  int (__fastcall *v5)(_DWORD *); // r3
  int v6; // r5

  if ( !default_DSO_meth )
  {
    default_DSO_meth = DSO_METHOD_openssl();
  }

  v0 = CRYPTO_zalloc(40, "crypto/dso/dso_lib.c", 27);
  v1 = (_DWORD *)v0;
  if ( v0 )
  {
    v2 = OPENSSL_sk_new_null(v0);
    v1[1] = v2;
    if ( v2 )
    {
      *v1 = default_DSO_meth;
      __dmb(11u);
      v1[2] = 1;
      __dmb(11u);
      v3 = CRYPTO_THREAD_lock_new(v2);
      v1[9] = v3;
      if ( v3 )
      {
        result = v1;
        v5 = *(int (__fastcall **)(_DWORD *))(*v1 + 28);
        if ( v5 )
        {
          v6 = v5(v1);
          result = v1;
          if ( !v6 )
          {
            DSO_free(v1);
            return nullptr;
          }
        }
      }
      else
      {
        ERR_put_error(37, 113, 65, "crypto/dso/dso_lib.c", 43);
        OPENSSL_sk_free(v1[1]);
        CRYPTO_free(v1, "crypto/dso/dso_lib.c", 45);
        return nullptr;
      }
    }
    else
    {
      ERR_put_error(37, 113, 65, "crypto/dso/dso_lib.c", 35);
      CRYPTO_free(v1, "crypto/dso/dso_lib.c", 36);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(37, 113, 65, "crypto/dso/dso_lib.c", 29);
    return nullptr;
  }

  return result;
}
