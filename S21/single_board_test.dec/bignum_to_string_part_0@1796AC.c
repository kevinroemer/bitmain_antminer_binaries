const char *bignum_to_string_part_0()
{
  const char *result; // r0
  char *v1; // r5
  void *v2; // r6
  unsigned __int8 *v3; // r0
  unsigned __int8 *v4; // r4

  result = (const char *)BN_bn2hex();
  v1 = (char *)result;
  if ( result )
  {
    v2 = (void *)(strlen(result) + 3);
    v3 = (unsigned __int8 *)CRYPTO_malloc(v2);
    v4 = v3;
    if ( v3 )
    {
      if ( *v1 == 45 )
      {
        OPENSSL_strlcpy(v3, "-0x", (unsigned int)v2);
        OPENSSL_strlcat(v4, v1 + 1, (unsigned int)v2);
      }
      else
      {
        OPENSSL_strlcpy(v3, &byte_21D8F8, (unsigned int)v2);
        OPENSSL_strlcat(v4, v1, (unsigned int)v2);
      }

      CRYPTO_free(v1);
      return (const char *)v4;
    }
    else
    {
      ERR_put_error(34, 167, 65, (int)"crypto/x509v3/v3_utl.c", 150);
      CRYPTO_free(v1);
      return nullptr;
    }
  }

  return result;
}
