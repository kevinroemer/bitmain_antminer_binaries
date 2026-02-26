size_t __fastcall X509_CRL_cmp(int a1, int a2)
{
  return X509_NAME_cmp(*(_DWORD *)(a1 + 12), *(_DWORD *)(a2 + 12));
}
