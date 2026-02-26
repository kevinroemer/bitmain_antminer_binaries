int __fastcall X509_STORE_CTX_set_ex_data(int a1, int a2, int a3)
{
  return CRYPTO_set_ex_data((int *)(a1 + 128), a2, a3);
}
