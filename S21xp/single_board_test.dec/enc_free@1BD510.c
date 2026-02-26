int __fastcall enc_free(int a1)
{
  int data; // r0
  void *v3; // r5

  if ( !a1 )
  {
    return 0;
  }

  data = BIO_get_data(a1);
  v3 = (void *)data;
  if ( !data )
  {
    return 0;
  }

  EVP_CIPHER_CTX_free(*(int **)(data + 20));
  CRYPTO_clear_free(v3, 4416u, (size_t)"crypto/evp/bio_enc.c");
  BIO_set_data(a1, 0);
  BIO_set_init(a1, 0);
  return 1;
}
