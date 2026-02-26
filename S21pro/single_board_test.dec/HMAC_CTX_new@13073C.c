int HMAC_CTX_new()
{
  int result; // r0
  int v1; // r4
  int v2; // r5

  result = CRYPTO_zalloc(16, "crypto/hmac/hmac.c", 137);
  v1 = result;
  if ( result )
  {
    v2 = HMAC_CTX_reset(result);
    result = v1;
    if ( !v2 )
    {
      HMAC_CTX_free(v1);
      return 0;
    }
  }

  return result;
}
