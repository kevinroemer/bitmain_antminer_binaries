int __fastcall enc_new(int a1)
{
  _DWORD *v2; // r5
  int v3; // r4

  v2 = CRYPTO_zalloc((void *)4416);
  if ( v2 )
  {
    v3 = EVP_CIPHER_CTX_new();
    v2[5] = v3;
    if ( v3 )
    {
      v2[6] = v2 + 80;
      v2[7] = v2 + 80;
      v2[2] = 1;
      v2[4] = 1;
      BIO_set_data(a1, (int)v2);
      BIO_set_init(a1, 1);
      return 1;
    }
    else
    {
      CRYPTO_free(v2);
      return 0;
    }
  }
  else
  {
    ERR_put_error(6, 199, 65, (int)"crypto/evp/bio_enc.c", 69);
    return 0;
  }
}
