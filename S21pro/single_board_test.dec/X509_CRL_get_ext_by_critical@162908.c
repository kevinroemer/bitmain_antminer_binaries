int __fastcall X509_CRL_get_ext_by_critical(int a1)
{
  return X509v3_get_ext_by_critical(*(_DWORD *)(a1 + 28));
}
