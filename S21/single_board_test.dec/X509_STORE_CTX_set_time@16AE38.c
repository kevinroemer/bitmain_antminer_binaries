int __fastcall X509_STORE_CTX_set_time(int a1, int a2, int a3)
{
  return X509_VERIFY_PARAM_set_time(*(_DWORD *)(a1 + 16), a3);
}
