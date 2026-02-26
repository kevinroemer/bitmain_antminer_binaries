int __fastcall EVP_CIPHER_CTX_reset(int *a1)
{
  int (*v2)(void); // r3
  int result; // r0
  int v4; // r0
  size_t v5; // r1

  if ( !a1 )
  {
    return 1;
  }

  if ( !*a1 )
  {
    goto LABEL_x628;
  }

  v2 = *(int (**)(void))(*a1 + 28);
  if ( !v2 || (result = v2()) != 0 )
  {
    v4 = a1[24];
    if ( !v4 )
    {
      goto LABEL_x604;
    }

    v5 = *(_DWORD *)(*a1 + 32);
    if ( !v5 )
    {
      goto LABEL_x604;
    }

    OPENSSL_cleanse(v4, v5);

LABEL_x628:
    v4 = a1[24];

LABEL_x604:
    CRYPTO_free(v4, "crypto/evp/evp_enc.c", 33);
    ENGINE_finish(a1[1]);
    memset(a1, 0, 140u);
    return 1;
  }

  return result;
}
