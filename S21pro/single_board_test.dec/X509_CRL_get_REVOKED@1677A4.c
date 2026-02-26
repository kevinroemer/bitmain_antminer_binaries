int __fastcall X509_CRL_get_REVOKED(int a1)
{
  return *(_DWORD *)(a1 + 24);
}
