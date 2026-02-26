int __fastcall X509_STORE_CTX_set_flags(int a1)
{
  return X509_VERIFY_PARAM_set_flags(*(_DWORD *)(a1 + 20));
}
