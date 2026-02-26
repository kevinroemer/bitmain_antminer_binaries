int __fastcall X509_REVOKED_delete_ext(int a1)
{
  return X509v3_delete_ext(*(_DWORD *)(a1 + 20));
}
