int __fastcall X509_get_ext_by_critical(int a1, int a2, int a3)
{
  return X509v3_get_ext_by_critical(*(_DWORD **)(*(_DWORD *)a1 + 36), a2, a3);
}
