int __fastcall X509_STORE_CTX_get_ex_data(int a1, int a2, int a3)
{
  return CRYPTO_get_ex_data((_DWORD *)(a1 + 124), a2, a3);
}
