void __fastcall EVP_ENCODE_CTX_free(void *a1)
{
  CRYPTO_free(a1);
}
