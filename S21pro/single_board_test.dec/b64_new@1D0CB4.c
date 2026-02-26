int __fastcall b64_new(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r5
  void *v4; // r6

  v2 = CRYPTO_zalloc((void *)2560);
  v3 = v2;
  if ( v2 )
  {
    v2[6] = 1;
    v2[5] = 1;
    v4 = EVP_ENCODE_CTX_new();
    v3[7] = v4;
    if ( v4 )
    {
      BIO_set_data(a1, (int)v3);
      BIO_set_init(a1, 1);
      return 1;
    }
    else
    {
      CRYPTO_free(v3);
      return 0;
    }
  }
  else
  {
    ERR_put_error(6, 198, 65, (int)"crypto/evp/bio_b64.c", 74);
    return 0;
  }
}
