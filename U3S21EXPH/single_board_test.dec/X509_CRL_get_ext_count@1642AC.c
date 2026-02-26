int __fastcall X509_CRL_get_ext_count(int a1)
{
  return X509v3_get_ext_count(*(_DWORD *)(*(_DWORD *)a1 + 24));
}
