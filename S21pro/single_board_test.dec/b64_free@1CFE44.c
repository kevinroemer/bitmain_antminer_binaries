int __fastcall b64_free(int a1)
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

  EVP_ENCODE_CTX_free(*(void **)(data + 28));
  CRYPTO_free(v3);
  BIO_set_data(a1, 0);
  BIO_set_init(a1, 0);
  return 1;
}
