int *__fastcall SRP_VBASE_new(char *a1)
{
  int *v2; // r0
  int *v3; // r4
  int v4; // r0
  int v5; // r0
  char *v6; // r6

  v2 = (int *)CRYPTO_malloc((void *)20);
  v3 = v2;
  if ( !v2 )
  {
    return nullptr;
  }

  v4 = OPENSSL_sk_new_null(v2);
  *v3 = v4;
  if ( !v4 || (v5 = OPENSSL_sk_new_null(v4), (v3[1] = v5) == 0) )
  {
    CRYPTO_free(v3);
    return nullptr;
  }

  v3[3] = 0;
  v3[4] = 0;
  v3[2] = 0;
  if ( !a1 )
  {
    return v3;
  }

  v6 = CRYPTO_strdup(a1);
  v3[2] = (int)v6;
  if ( v6 )
  {
    return v3;
  }

  OPENSSL_sk_free(*v3);
  OPENSSL_sk_free(v3[1]);
  CRYPTO_free(v3);
  return nullptr;
}
