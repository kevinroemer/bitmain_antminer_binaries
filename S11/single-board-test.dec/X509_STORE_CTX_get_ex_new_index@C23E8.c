int __fastcall X509_STORE_CTX_get_ex_new_index(int a1, int a2, int a3, int a4, int a5)
{
  return CRYPTO_get_ex_new_index(5, a1, a2, a3, a4, a5);
}
