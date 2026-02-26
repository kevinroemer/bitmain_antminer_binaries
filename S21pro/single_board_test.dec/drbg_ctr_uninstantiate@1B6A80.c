int __fastcall drbg_ctr_uninstantiate(int **a1)
{
  EVP_CIPHER_CTX_free(a1[25]);
  EVP_CIPHER_CTX_free(a1[26]);
  EVP_CIPHER_CTX_free(a1[27]);
  OPENSSL_cleanse(a1 + 25, 140u);
  return 1;
}
