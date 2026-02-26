int *__fastcall BN_clear_free(int *result)
{
  int *v1; // r4
  int flags; // r0
  int v3; // r1

  if ( result )
  {
    v1 = result;
    if ( *result )
    {
      if ( !BN_get_flags((int)result, 2) )
      {
        flags = BN_get_flags((int)v1, 8);
        v3 = v1[2];
        if ( flags )
        {
          ((void (__fastcall *)(int, int, const char *, int))CRYPTO_secure_clear_free)(
            *v1,
            4 * v3,
            "crypto/bn/bn_lib.c",
            204);
        }
        else
        {
          CRYPTO_clear_free(*v1, 4 * v3, (size_t)"crypto/bn/bn_lib.c");
        }
      }
    }

    result = (int *)BN_get_flags((int)v1, 1);
    if ( result )
    {
      OPENSSL_cleanse((int)v1, 20u);
      return (int *)CRYPTO_free(v1, "crypto/bn/bn_lib.c", 220);
    }
  }

  return result;
}
