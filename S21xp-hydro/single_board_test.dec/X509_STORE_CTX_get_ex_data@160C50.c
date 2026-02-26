int __fastcall X509_STORE_CTX_get_ex_data(int a1, int a2)
{
  return CRYPTO_get_ex_data((_DWORD *)(a1 + 128), a2);
}
