int __fastcall X509_CRL_get_nextUpdate(int a1)
{
  return *(_DWORD *)(a1 + 20);
}
