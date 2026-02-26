int *CTLOG_STORE_new()
{
  int v0; // r0
  int *v1; // r4
  int v2; // r5
  int *result; // r0

  v0 = CRYPTO_zalloc(4, "crypto/ct/ct_log.c", 94);
  v1 = (int *)v0;
  if ( v0 )
  {
    v2 = OPENSSL_sk_new_null(v0);
    *v1 = v2;
    result = v1;
    if ( !v2 )
    {
      CRYPTO_free(v1, "crypto/ct/ct_log.c", 107);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(50, 131, 65, "crypto/ct/ct_log.c", 97);
    return nullptr;
  }

  return result;
}
