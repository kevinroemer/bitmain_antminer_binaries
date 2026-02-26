int __fastcall X509_STORE_set_purpose(int a1)
{
  return X509_VERIFY_PARAM_set_purpose(*(_DWORD *)(a1 + 12));
}
