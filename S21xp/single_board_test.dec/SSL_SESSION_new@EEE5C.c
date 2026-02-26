bool SSL_SESSION_new()
{
  _BOOL4 result; // r0
  _DWORD *v1; // r0
  _DWORD *v2; // r4
  int v3; // r5
  int v4; // r5

  result = OPENSSL_init_ssl(2097152u, 0, 0);
  if ( result )
  {
    v1 = (_DWORD *)CRYPTO_zalloc(516, "ssl/ssl_sess.c", 72);
    v2 = v1;
    if ( v1 )
    {
      v1[105] = 1;
      __dmb(11u);
      v1[106] = 1;
      __dmb(11u);
      v1[107] = 304;
      v1[108] = time(nullptr);
      v3 = CRYPTO_THREAD_lock_new();
      v2[128] = v3;
      if ( v3 )
      {
        v4 = CRYPTO_new_ex_data(2, v2, v2 + 112);
        result = (_BOOL4)v2;
        if ( !v4 )
        {
          CRYPTO_THREAD_lock_free(v2[128]);
          CRYPTO_free(v2, "ssl/ssl_sess.c", 91);
          return 0;
        }
      }
      else
      {
        ERR_put_error(20, 189, 65, "ssl/ssl_sess.c", 84);
        CRYPTO_free(v2, "ssl/ssl_sess.c", 85);
        return 0;
      }
    }
    else
    {
      ERR_put_error(20, 189, 65, "ssl/ssl_sess.c", 74);
      return 0;
    }
  }

  return result;
}
