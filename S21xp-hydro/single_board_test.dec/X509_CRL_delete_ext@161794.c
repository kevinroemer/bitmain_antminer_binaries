int __fastcall X509_CRL_delete_ext(int a1, int a2)
{
  return X509v3_delete_ext(*(int **)(*(_DWORD *)a1 + 24), a2);
}
