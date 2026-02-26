_DWORD *ssl_cert_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4
  int v2; // r5
  _DWORD *result; // r0

  v0 = (_DWORD *)CRYPTO_zalloc(272, "ssl/ssl_cert.c", 52);
  v1 = v0;
  if ( v0 )
  {
    *v0 = v0 + 5;
    __dmb(11u);
    v0[66] = 1;
    __dmb(11u);
    v0[63] = 1;
    v0[62] = ssl_security_default_callback;
    v0[64] = 0;
    v2 = CRYPTO_THREAD_lock_new();
    v1[67] = v2;
    result = v1;
    if ( !v2 )
    {
      ERR_put_error(20, 162, 65, "ssl/ssl_cert.c", 66);
      CRYPTO_free(v1, "ssl/ssl_cert.c", 67);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(20, 162, 65, "ssl/ssl_cert.c", 55);
    return nullptr;
  }

  return result;
}
