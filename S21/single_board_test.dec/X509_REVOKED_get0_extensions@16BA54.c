int __fastcall X509_REVOKED_get0_extensions(int a1)
{
  return *(_DWORD *)(a1 + 20);
}
