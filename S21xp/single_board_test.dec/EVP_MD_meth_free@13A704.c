int __fastcall EVP_MD_meth_free(int a1)
{
  return CRYPTO_free(a1, "crypto/evp/evp_lib.c", 354);
}
