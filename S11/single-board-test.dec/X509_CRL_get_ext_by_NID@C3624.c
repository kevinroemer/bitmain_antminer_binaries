int __fastcall X509_CRL_get_ext_by_NID(int a1, unsigned int a2, int a3)
{
  return X509v3_get_ext_by_NID(*(_DWORD **)(*(_DWORD *)a1 + 24), a2, a3);
}
