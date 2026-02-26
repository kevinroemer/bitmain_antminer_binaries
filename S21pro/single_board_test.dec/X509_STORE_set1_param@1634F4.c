int __fastcall X509_STORE_set1_param(int a1, int a2)
{
  return X509_VERIFY_PARAM_set1(*(_DWORD *)(a1 + 12), a2);
}
