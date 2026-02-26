_DWORD *__fastcall ossl_init_thread_destructor(_DWORD *result)
{
  _DWORD *v1; // r4

  if ( result )
  {
    v1 = result;
    if ( *result )
    {
      async_delete_thread_state();
      if ( !v1[1] )
      {
LABEL_x9A:
        if ( !v1[2] )
        {
          return (_DWORD *)CRYPTO_free(v1, "crypto/init.c", 448);
        }

LABEL_xC4:
        drbg_delete_thread_state();
        return (_DWORD *)CRYPTO_free(v1, "crypto/init.c", 448);
      }
    }

    else if ( !result[1] )
    {
      goto LABEL_x9A;
    }

    err_delete_thread_state();
    if ( !v1[2] )
    {
      return (_DWORD *)CRYPTO_free(v1, "crypto/init.c", 448);
    }

    goto LABEL_xC4;
  }

  return result;
}
