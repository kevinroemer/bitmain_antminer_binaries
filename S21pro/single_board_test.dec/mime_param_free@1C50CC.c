void __fastcall mime_param_free(void **a1)
{
  CRYPTO_free(*a1);
  CRYPTO_free(a1[1]);
  CRYPTO_free(a1);
}
