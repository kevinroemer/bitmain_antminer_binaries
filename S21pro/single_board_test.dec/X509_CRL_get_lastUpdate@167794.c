int __fastcall X509_CRL_get_lastUpdate(int a1)
{
  return *(_DWORD *)(a1 + 16);
}
